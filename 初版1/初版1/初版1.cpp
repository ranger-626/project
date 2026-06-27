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

class BigInt {

    int length;
    Node* head;
    Node* tail;
    int is_negative;
    
public:
    
    BigInt(string s) {
       
        this->head = nullptr;
        this->tail = nullptr;
        this->length = 0;
        this->is_negative = false;
       int start = 0;
        if (s[0] == '-') {
            this->is_negative = true;
            start = 1;
        }
       while (start < s.length() && s[start] == '0') {
            start++;
        }

       if (start == s.length()) {
            this->is_negative = false; 
            Node* temp = new Node(0);
            this->head = temp;
            this->tail = temp;
            this->length = 1;
            return; 
       }        
        for (int i = s.length() - 1; i >= start; i--) {
            Node* temp = new Node(s[i] - '0');

            if (this->head == nullptr) {
                this->head = temp;
                this->tail = temp;
            }
            else {
                this->tail->next = temp;
                temp->prev = this->tail; 
                this->tail = temp;
            }          
            this->length++;
        }
    }
    
    ~BigInt() {
        Node* current = this->head;

        while (current != nullptr) {
           
            Node* next_node = current->next;          
            delete current;
            current = next_node;
        }
    }
    
    BigInt(const BigInt&other){
       is_negative = other.is_negative;
       length = other.length;
       head = nullptr;
       tail = nullptr;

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
    
    int cmp(const BigInt& other) {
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
    void swa(BigInt& other) {
        swap(head, other.head);
        swap(tail, other.tail);
        swap(length, other.length);
        swap(is_negative, other.is_negative);
    }

    void add(const BigInt& other) {
        Node* curr1 = this->head;
        Node* curr2 = other.head;
        int  carry = 0;
        while (curr2|| carry > 0) {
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
    void sub(const BigInt& other) {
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
    // 打印大数
    void print() const {
       
        if (is_negative) {
            cout << "-";
        }

       
        Node* current = tail;
        while (current != nullptr) {
            cout << current->v;
            current = current->prev; 
        }
        cout << endl;
    }
    BigInt& operator=(BigInt other) {
        swa(other);
        return*this;
    }
    BigInt& operator+=(const BigInt& other) {

        if (is_negative == other.is_negative){
            add(other);
        }
        else {
            int c =cmp(other);
            if (c == 1) {
                sub(other);
            }
            else if (c == -1) {
                BigInt temp = other;
                temp.sub(*this);
                *this = temp;
                is_negative = other.is_negative;
            }
            else {
                this->is_negative = 0;
                Node* current = this->head;
                while (current != nullptr) {
                    Node* next_node = current->next;
                    delete current;
                    current = next_node;
                }
                this->head = new Node(0);
                this->tail = this->head;
                this->length = 1;
            }
        }
        return *this;
    }
    
    BigInt& operator-=(const BigInt& other) {
        BigInt temp = other; 

        
        if (!(temp.length == 1 && temp.head->v == 0)) {
            temp.is_negative = !temp.is_negative; 
        }

        *this += temp; 
        return *this;
    }
    friend BigInt operator-(BigInt lhs, const BigInt& rhs);
    friend BigInt operator+(BigInt lhs, const BigInt& rhs);
};
BigInt operator+(BigInt l, const BigInt& r) {

    l += r;
    return l;
}
BigInt operator-(BigInt l, const BigInt& r) {
    l -= r;
    return l;
}
int main() {
    int n; 
    cin >> n;
    while (n > 0) {
        char op;          
        string s1, s2;            
        cin >> op >> s1 >> s2;       
        BigInt a(s1);
        BigInt b(s2);       
        if (op == '+') {
            BigInt res = a + b; // 调用你写好的 operator+
            res.print();
        }
        else if (op == '-') {
            BigInt res = a - b;
            res.print();
        }
        else if (op == '*') {
            cout << "【乘法还没实现哦】" << endl;
        }
        else if (op == '/') {
            cout << "【除法还没实现哦】" << endl;
        }
       

        n--; // 处理完一组，计数器减 1
    }

    return 0;
}


