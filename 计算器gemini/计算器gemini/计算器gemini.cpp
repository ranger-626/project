#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

using namespace std;

struct Node {
    int data;
    Node* next, * prev;
    Node(int v) : data(v), next(nullptr), prev(nullptr) {}
};

class BigFloat {
public:
    Node* head, * tail;
    bool isNegative;
    int precision;
    bool isValid; // 容错标志，判断计算是否出错

    BigFloat() : head(nullptr), tail(nullptr), isNegative(false), precision(0), isValid(true) {}

    void fromString(string s) {
        clear();
        s.erase(remove(s.begin(), s.end(), ','), s.end());
        if (s.empty()) return;

        if (s[0] == '-') { isNegative = true; s.erase(0, 1); }

        size_t dotPos = s.find('.');
        if (dotPos != string::npos) {
            precision = s.length() - 1 - dotPos;
            s.erase(dotPos, 1);
        }
        else { precision = 0; }

        for (int i = s.length() - 1; i >= 0; i--) push_back(s[i] - '0');
        trim();
    }

    void push_back(int v) {
        Node* newNode = new Node(v);
        if (!head) { head = tail = newNode; }
        else { tail->next = newNode; newNode->prev = tail; tail = newNode; }
    }

    void push_front(int v) {
        Node* newNode = new Node(v);
        if (!head) { head = tail = newNode; }
        else { newNode->next = head; head->prev = newNode; head = newNode; }
    }

    void clear() {
        while (head) { Node* t = head; head = head->next; delete t; }
        tail = head = nullptr; precision = 0; isNegative = false; isValid = true;
    }

    void trim() {
        while (head && precision > 0 && head->data == 0) {
            Node* t = head; head = head->next;
            if (head) head->prev = nullptr; else tail = nullptr;
            delete t; precision--;
        }
        while (tail && tail->data == 0) {
            if (tail == head) break;
            int len = 0; for (Node* t = head; t; t = t->next) len++;
            if (len <= precision + 1) break;
            Node* t = tail; tail = tail->prev; tail->next = nullptr; delete t;
        }
        if (head && tail == head && head->data == 0) isNegative = false;
    }

    //新增：四舍五入截断逻辑 
    void roundTo(int maxLimit = 10) {
        if (precision <= maxLimit) return;

        int chop = precision - maxLimit; // 需要砍掉的位数
        int carry = 0;

        for (int i = 0; i < chop; i++) {
            if (!head) break;
            Node* t = head;
            // 如果是砍掉的最高位（即保留位的下一位），判定是否需要四舍五入
            if (i == chop - 1 && t->data >= 5) carry = 1;

            head = head->next;
            if (head) head->prev = nullptr; else tail = nullptr;
            delete t;
            precision--;
        }

        // 处理进位传递
        Node* curr = head;
        while (carry > 0) {
            if (curr) {
                int sum = curr->data + carry;
                curr->data = sum % 10;
                carry = sum / 10;
                // 如果进位走到了最高位之外，需要新增节点
                if (carry > 0 && curr->next == nullptr) {
                    Node* newNode = new Node(carry);
                    curr->next = newNode;
                    newNode->prev = curr;
                    tail = newNode;
                    carry = 0;
                }
                curr = curr->next;
            }
            else {
                push_back(carry);
                carry = 0;
            }
        }
        trim(); // 进位可能产生新的末尾 0（比如 0.96 变 1.00 -> 1），需要修剪
    }

    void display() {
        if (!isValid) return; // 出错不打印
        if (!head) { cout << "0" << endl; return; }
        if (isNegative) cout << "-";
        vector<int> d;
        for (Node* curr = tail; curr; curr = curr->prev) d.push_back(curr->data);

        int intPart = (int)d.size() - precision;
        if (intPart <= 0) {
            cout << "0.";
            for (int i = 0; i < -intPart; i++) cout << "0";
            for (int val : d) cout << val;
        }
        else {
            for (int i = 0; i < d.size(); i++) {
                if (i == intPart && precision > 0) cout << ".";
                cout << d[i];
                int pos = intPart - 1 - i;
                if (pos > 0 && pos % 3 == 0) cout << ",";
            }
        }
        cout << endl;
    }
};

void align(BigFloat& a, BigFloat& b) {
    while (a.precision < b.precision) { a.push_front(0); a.precision++; }
    while (b.precision < a.precision) { b.push_front(0); b.precision++; }
}

bool absGreaterEqual(const BigFloat& a, const BigFloat& b) {
    int lenA = 0, lenB = 0;
    for (Node* t = a.head; t; t = t->next) lenA++;
    for (Node* t = b.head; t; t = t->next) lenB++;
    if (lenA != lenB) return lenA > lenB;
    Node* cA = a.tail, * cB = b.tail;
    while (cA) {
        if (cA->data != cB->data) return cA->data > cB->data;
        cA = cA->prev; cB = cB->prev;
    }
    return true;
}

BigFloat absAdd(const BigFloat& a, const BigFloat& b) {
    BigFloat res; res.precision = a.precision;
    Node* p1 = a.head, * p2 = b.head; int carry = 0;
    while (p1 || p2 || carry) {
        int sum = carry + (p1 ? p1->data : 0) + (p2 ? p2->data : 0);
        res.push_back(sum % 10); carry = sum / 10;
        if (p1) p1 = p1->next; if (p2) p2 = p2->next;
    }
    res.trim(); return res;
}

BigFloat absSub(const BigFloat& a, const BigFloat& b) {
    BigFloat res; res.precision = a.precision;
    Node* p1 = a.head, * p2 = b.head; int borrow = 0;
    while (p1) {
        int sub = p1->data - borrow - (p2 ? p2->data : 0);
        if (sub < 0) { sub += 10; borrow = 1; }
        else borrow = 0;
        res.push_back(sub);
        p1 = p1->next; if (p2) p2 = p2->next;
    }
    res.trim(); return res;
}

BigFloat calcAdd(BigFloat a, BigFloat b) {
    align(a, b); BigFloat res;
    if (a.isNegative == b.isNegative) {
        res = absAdd(a, b); res.isNegative = a.isNegative;
    }
    else {
        if (absGreaterEqual(a, b)) { res = absSub(a, b); res.isNegative = a.isNegative; }
        else { res = absSub(b, a); res.isNegative = b.isNegative; }
    }
    res.roundTo(10); // 全部强行限制10位并四舍五入
    return res;
}

BigFloat calcSub(BigFloat a, BigFloat b) {
    b.isNegative = !b.isNegative;
    return calcAdd(a, b);
}

BigFloat calcMul(BigFloat a, BigFloat b) {
    BigFloat res;
    res.isNegative = (a.isNegative != b.isNegative);
    res.precision = a.precision + b.precision;

    vector<int> va, vb;
    for (Node* t = a.head; t; t = t->next) va.push_back(t->data);
    for (Node* t = b.head; t; t = t->next) vb.push_back(t->data);
    if (va.empty() || vb.empty()) return BigFloat();

    vector<int> vres(va.size() + vb.size(), 0);
    for (size_t i = 0; i < va.size(); i++)
        for (size_t j = 0; j < vb.size(); j++) vres[i + j] += va[i] * vb[j];

    int carry = 0;
    for (size_t i = 0; i < vres.size(); i++) {
        int sum = vres[i] + carry;
        res.push_back(sum % 10);
        carry = sum / 10;
    }
    while (carry > 0) { res.push_back(carry % 10); carry /= 10; }

    res.trim();
    res.roundTo(10); // 全部强行限制10位并四舍五入
    return res;
}

BigFloat calcDiv(BigFloat a, BigFloat b, int limit = 11) { // 算到第11位，方便后面四舍五入
    b.trim();

    // 核心防御：判断除数绝对值是否 < 10^-6
    int total_nodes = 0;
    for (Node* t = b.head; t; t = t->next) total_nodes++;
    int pos = total_nodes; // pos 代表最高位所在的链表相对位置
    Node* curr = b.tail;
    // 寻找最高非零位
    while (curr && curr->data == 0) { curr = curr->prev; pos--; }

    // pos - 1 - b.precision 就是该数字的10的指数权位 (比如 10^-6 权位是 -6)
    // < 10^-6 等价于最高非零位的权位 <= -7
    if (!curr || (pos - 1 - b.precision <= -7)) {
        cout << "ERROR" << endl;
        BigFloat err; err.isValid = false;
        return err;
    }

    BigFloat res; res.isNegative = (a.isNegative != b.isNegative);
    align(a, b);
    a.precision = 0; b.precision = 0;
    a.isNegative = false; b.isNegative = false;
    a.trim(); b.trim();

    BigFloat R; vector<int> q_digits;
    vector<int> dividend;
    for (Node* t = a.tail; t; t = t->prev) dividend.push_back(t->data);

    for (int digit : dividend) {
        R.push_front(digit); R.trim();
        int q = 0;
        while (absGreaterEqual(R, b)) { R = absSub(R, b); q++; }
        q_digits.push_back(q);
    }

    int current_prec = 0;
    bool r_is_zero = (!R.head || (R.head == R.tail && R.head->data == 0));
    while (!r_is_zero && current_prec < limit) {
        R.push_front(0); R.trim();
        int q = 0;
        while (absGreaterEqual(R, b)) { R = absSub(R, b); q++; }
        q_digits.push_back(q);
        current_prec++;
        r_is_zero = (!R.head || (R.head == R.tail && R.head->data == 0));
    }

    for (int i = (int)q_digits.size() - 1; i >= 0; i--) res.push_back(q_digits[i]);
    res.precision = current_prec;

    res.trim();
    res.roundTo(10); // 精确截断并进位
    return res;
}

int main() {
    int n;
    cout << "欢迎使用高精度科学计算器 (支持四舍五入与防爆阻断)" << endl;
    cout << "请输入计算次数: ";
    if (!(cin >> n)) return 0;

    for (int i = 1; i <= n; i++) {
        string s1, op, s2;
        cout << "\n[第" << i << "次] (格式: 数字 运算符 数字):" << endl;
        cin >> op;
        cin >> s1;
        cin >> s2;

        BigFloat num1, num2, result;
        num1.fromString(s1);
        num2.fromString(s2);

        if (op == "+") result = calcAdd(num1, num2);
        else if (op == "-") result = calcSub(num1, num2);
        else if (op == "*") result = calcMul(num1, num2);
        else if (op == "/") {
            result = calcDiv(num1, num2);
        }
        

        if (result.isValid) {
          
            result.display();
        }
    }
    return 0;
}