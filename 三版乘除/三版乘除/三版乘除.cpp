// 初版1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

struct Node {
    int v;
    Node* prev;

    Node* next;
    Node(int val) :v(val), prev(nullptr), next(nullptr) {};
};

class BigDecimal {

    int length;
    Node* head;
    Node* tail;
    int is_negative;
    int scale;
    

public:
    bool has_error = false;
    //构造
    BigDecimal(string s) {
        this->head = nullptr;
        this->tail = nullptr;
        this->length = 0;
        this->is_negative = false;
        this->scale = 0;

        if (s.empty()) s = "0";

        int start = 0;
        if (s[0] == '-') { this->is_negative = true; start = 1; }
        else if (s[0] == '+') { start = 1; }

        //进行相关修改
        string pure_digits = "";
        int dot_pos_in_pure = -1;

        for (int i = start; i < s.length(); i++) {
            if (s[i] == '.') {
                dot_pos_in_pure = pure_digits.length();
            }
            else if (s[i] == ',') {
                continue;//忘记输入有逗号了，靠
            }
            else {
                pure_digits += s[i];
            }
        }

        if (dot_pos_in_pure != -1) {

            this->scale = pure_digits.length() - dot_pos_in_pure;
        }

        s = pure_digits;
        start = 0;
        //修改完

        while (start < s.length() && s[start] == '0') {
            start++;
        }

        //全0
        if (start == s.length()) {
            this->is_negative = false;
            this->scale = 0;
            Node* temp = new Node(0);
            this->head = this->tail = temp;
            this->length = 1;
            return;
        }


        for (int i = s.length() - 1; i >= start; i--) {
            Node* temp = new Node(s[i] - '0');
            if (!this->head) {
                this->head = this->tail = temp;
            }
            else {
                this->tail->next = temp;
                temp->prev = this->tail;
                this->tail = temp;
            }
            this->length++;
        }
        forzero();
    }
//构造完
//析构
    ~BigDecimal() {
        Node* current = this->head;

        while (current != nullptr) {

            Node* next_node = current->next;
            delete current;
            current = next_node;
        }
    }

    BigDecimal(const BigDecimal& other) {
        is_negative = other.is_negative;
        length = other.length;
        head = nullptr;
        tail = nullptr;
        scale = other.scale;
        has_error = other.has_error;
        Node* temp = other.head;
        while (temp) {
            Node* newNode = new Node(temp->v);

            if (!head) {
                head = newNode;
                tail = newNode;

            }
            else {
                tail->next = newNode;
                newNode->prev = this->tail;
                this->tail = newNode;
            }
            temp = temp->next;
        }


    }//拷贝构造函数
//用来比较大小
    int cmp(const BigDecimal& other) {
        if (this->length > other.length) {
            return 1;
        }
        if (this->length < other.length) {
            return -1;
        }
        Node* curr1 = this->tail;
        Node* curr2 = other.tail;
        while (curr1 != nullptr && curr2 != nullptr) {
            if (curr1->v > curr2->v) {
                return 1;
            }
            if (curr1->v < curr2->v) {
                return -1;
            }
            curr1 = curr1->prev;
            curr2 = curr2->prev;
        }
        return 0;
    }
//交换
    void swa(BigDecimal& other) {
        swap(head, other.head);
        swap(tail, other.tail);
        swap(length, other.length);
        swap(is_negative, other.is_negative);
        swap(scale, other.scale);
        swap(has_error, other.has_error);
    }
//加法
    void add(const BigDecimal& other) {
        Node* curr1 = this->head;
        Node* curr2 = other.head;
        int  carry = 0;
        while (curr2 || carry > 0) {
            if (!curr1)
            {
                Node* high = new Node(0);
                this->tail->next = high;
                high->prev = this->tail;
                this->tail = high;
                this->length++;
                curr1 = this->tail;
            }
            int v2 = (curr2) ? curr2->v : 0;
            int sum = curr1->v + v2 + carry;
            curr1->v = sum % 10;
            carry = sum / 10;

            curr1 = curr1->next;
            if (curr2) {
                curr2 = curr2->next;
            }
        }


    }
//减法
    void sub(const BigDecimal& other) {
        Node* curr1 = this->head;
        Node* curr2 = other.head;
        int  borrow = 0;
        while (curr1 != nullptr) {
            int v2 = (curr2) ? curr2->v : 0;
            int d = curr1->v - v2 - borrow;
            if (d < 0) {
                d += 10;
                borrow = 1;
            }
            else {
                borrow = 0;
            }
            curr1->v = d;
            curr1 = curr1->next;
            if (curr2) {
                curr2 = curr2->next;
            }

        }

        while (this->length > 1 && this->tail->v == 0) {
            Node* temp = this->tail;
            this->tail = this->tail->prev;
            this->tail->next = nullptr;
            delete temp;
            this->length--;//处理一下最终数据
        }



    }
    //添0
    void zero(int count) {
        if (count <= 0) return;

        for (int i = 0; i < count; i++) {
            Node* newNode = new Node(0);
            if (!head) {
                head = tail = newNode;
            }
            else {

                newNode->next = head;
                head->prev = newNode;
                head = newNode;
            }
            length++;
        }
    }
    //消0
    void forzero() {

        while (scale > 0 && head != nullptr && head->v == 0) {
            Node* temp = head;
            head = head->next;
            if (head) {
                head->prev = nullptr;
            }
            else {
                tail = nullptr;
            }
            delete temp;
            length--;
            scale--;
        }

        if (length == 0 || (length == 1 && head->v == 0)) {
            if (length == 0) {
                head = tail = new Node(0);
                length = 1;
            }
            scale = 0;
            is_negative = false;
        }
    }
    
    void fourfive() {
        if (scale <= 10) return; 

        int diff = scale - 10; 
        int carry = 0;         

        
        for (int i = 0; i < diff; i++) {
            if (head == nullptr) break;

           
            if (i == diff - 1) {
                if (head->v >= 5) carry = 1; 
            }

           
            Node* temp = head;
            head = head->next;
            if (head) head->prev = nullptr;
            else tail = nullptr;

            delete temp;
            length--;
            scale--;
        }

        
        if (carry == 1) {
            Node* current = head;
            while (current != nullptr && carry > 0) {
                int sum = current->v + carry;
                current->v = sum % 10;
                carry = sum / 10;
                current = current->next;
            }
           
            if (carry > 0) {
                Node* high = new Node(carry);
                tail->next = high;
                high->prev = tail;
                tail = high;
                length++;
            }
        }

       forzero(); 
    }

   
    void multiply(int d) {
        if (d == 0) {
            
            while (head) { Node* temp = head->next; delete head; head = temp; }
            head = tail = new Node(0);
            length = 1;
            scale = 0;
            return;
        }

        Node* curr = head;
        int carry = 0;
        while (curr != nullptr || carry > 0) {
            if (curr == nullptr) { 
                Node* newNode = new Node(0);
                tail->next = newNode;
                newNode->prev = tail;
                tail = newNode;
                length++;
                curr = tail;
            }
            int prod = curr->v * d + carry;
            curr->v = prod % 10;
            carry = prod / 10;
            curr = curr->next;
        }
    }

//输出结果
    void print() const {

        if (is_negative) {
            cout << "-";
        }
        //修改
        if (scale >= length) {
            cout << "0.";
            for (int i = 0; i < scale - length; i++) {
                cout << "0";
            }
        }
        Node* current = tail;
        int remaining = length;
        while (current != nullptr) {
            cout << current->v;
            remaining--;
            if (remaining >= scale) {
                int remaining2 = remaining - scale;
                if (remaining2 > 0 && remaining2 % 3 == 0) {
                    cout << ",";
                }
            }


            if (remaining == scale && scale > 0) {
                cout << ".";
            }
            current = current->prev;
        }
        cout << endl;


    }
//重载
    BigDecimal& operator=(BigDecimal other) {
        swa(other);
        return*this;
    }
    BigDecimal& operator+=(const BigDecimal& other) {
        //修改
        BigDecimal temp = other;
        if (scale < temp.scale) {
            zero(temp.scale - scale);
            scale = temp.scale;
        }
        else if (scale > temp.scale) {
            temp.zero(scale - temp.scale);
            temp.scale = scale;
        }
        //完成
       if (is_negative == temp.is_negative) {
            add(temp);
        }
        else {
            int c = cmp(temp);
            if (c == 1) {
                sub(temp);
            }
            else if (c == -1) {

                temp.sub(*this);
                *this = temp;
                is_negative = temp.is_negative;
            }
            else {
                is_negative = 0;
                scale = 0;
                Node* current = head;
                while (current != nullptr) {
                    Node* next_node = current->next;
                    delete current;
                    current = next_node;
                }
                head = new Node(0);
                tail = head;
                length = 1;
            }
        }
        forzero();
        return *this;
    }

    BigDecimal& operator-=(const BigDecimal& other) {
        BigDecimal temp = other;


        if (!(temp.length == 1 && temp.head->v == 0)) {
            temp.is_negative = !temp.is_negative;
        }

        *this += temp;
        return *this;
    }
    BigDecimal& operator*=(const BigDecimal& other) {
        
        if ((this->length == 1 && this->head->v == 0) ||
            (other.length == 1 && other.head->v == 0)) {
            *this = BigDecimal("0");
            return *this;
        }

       
        BigDecimal result("0");

        Node* curr2 = other.head;
        int shift = 0; 

        
        while (curr2 != nullptr) {
            if (curr2->v > 0) {
                BigDecimal temp = *this; 

                temp.multiply(curr2->v);
                temp.zero(shift);               

                
                temp.scale = 0;
                result.scale = 0;

                result += temp; 
            }
            curr2 = curr2->next;
            shift++;
        }

    
        result.scale = scale + other.scale;
        result.is_negative = (is_negative != other.is_negative);

 
        result.fourfive();
        result.forzero();//差点漏了

        
        *this = result;
        return *this;
    }
    BigDecimal& operator/=(const BigDecimal& other) {
        // 报错 ERROR
        BigDecimal tempB = other;
        tempB.is_negative = false;
        BigDecimal thresh("0.000001");

       
        if (tempB.scale < thresh.scale) {
            tempB.zero(thresh.scale - tempB.scale);
            tempB.scale = thresh.scale;
        }
        else if (tempB.scale > thresh.scale) {
            thresh.zero(tempB.scale - thresh.scale);
            thresh.scale = tempB.scale;
        }

        if (tempB.cmp(thresh) < 0) {
            cout << "ERROR" << endl;
           
            while (head) { Node* temp = head->next; delete head; head = temp; }
            head = tail = new Node(0);
            length = 1; 
            scale = 0; 
            is_negative = false;
            this->has_error = true;

            return *this;
        }

    
        bool res_negative = (this->is_negative != other.is_negative);

        
        BigDecimal N = *this;
        BigDecimal D = other;
        N.is_negative = false;
        D.is_negative = false;

       
        int N_zeros = D.scale + 11;
        int D_zeros = N.scale;

        N.scale = 0;
        D.scale = 0;

        N.zero(N_zeros);
        D.zero(D_zeros);

        
        BigDecimal Q("0"); 
        BigDecimal R("0"); 

        Node* curr = N.tail;
        while (curr != nullptr) {
            // R = R * 10 + curr->v
            if (!(R.length == 1 && R.head->v == 0)) {
                R.zero(1); // 乘 10
                R.head->v += curr->v;
            }
            else {
                R.head->v = curr->v;
            }

           
            int count = 0;
            while (R.cmp(D) >= 0) {
                R.sub(D);
                count++;
            }

          
            if (!(Q.length == 1 && Q.head->v == 0)) {
                Q.zero(1);
                Q.head->v = count;
            }
            else {
                Q.head->v = count;
            }

            curr = curr->prev; 
        }

     
        Q.scale = 11; 
        Q.is_negative = res_negative;

        Q.fourfive(); 
        Q.forzero();

        *this = Q;
        return *this;
    }
    friend BigDecimal operator-(BigDecimal lhs, const BigDecimal& rhs);
    friend BigDecimal operator+(BigDecimal lhs, const BigDecimal& rhs);
    friend BigDecimal operator*(BigDecimal lhs, const BigDecimal& rhs);
    friend BigDecimal operator/(BigDecimal lhs, const BigDecimal& rhs);
};
BigDecimal operator+(BigDecimal l, const BigDecimal& r) {

    l += r;
    return l;
}
BigDecimal operator-(BigDecimal l, const BigDecimal& r) {
    l -= r;
    return l;
}
BigDecimal operator*(BigDecimal l, const BigDecimal& r) {
    l *= r;
    return l;
}
BigDecimal operator/(BigDecimal l, const BigDecimal& r) {
    l /= r;
    return l;
}
int main() {
    int n;
    cin >> n;
    while (n > 0) {
        char op;
        string s1, s2;
        cin >> op >> s1 >> s2;
        BigDecimal a(s1);
        BigDecimal b(s2);
        if (op == '+') {
            BigDecimal res = a + b;
            res.print();
        }
        else if (op == '-') {
            BigDecimal res = a - b;
            res.print();
        }
        else if (op == '*') {
            BigDecimal res = a * b;
            res.print();
        }
        else if (op == '/') {
            BigDecimal res = a / b;
            if (!res.has_error) {
                res.print();
            }

            
        }

        n--;
    }
    return 0;
}


