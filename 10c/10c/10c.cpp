// 10c.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//



#include <iostream>
#include<string>
#include <climits>   
#include <algorithm>
using namespace std;

class worker {
    string name;
public:
    worker(string name) :name(name) {}
    virtual void print() = 0;
    virtual int salary() = 0;
    virtual ~worker() {};
    string get() {
        return name;
    }
};
class teacher :public worker {
    int x, h;
public:
    teacher(string name, int x, int h) :worker(name), x(x), h(h) {}
    ~teacher() {};
    void print() {
        cout << get() << " ";
    }
    int salary() {
        switch (x) {
        case 1:
            return 2000 + 50 * h;
            break;
        case 2:
            return 2000 + 30 * h;
            break;
        case 3:
            return 2000 + 20 * h;
            break;

        default:
            return 0;
        }
    }

};
struct node {
    worker* value;
    node* next;
    node(worker* d) :value(d), next(nullptr){}
};

int main()
{
    string name;
    int x;
    int h;
    node* head = nullptr;
    node* tail = nullptr;
    int max1 = 0;
    int min1 = INT_MAX;
    int sum = 0;
    int n = 0;
    while (cin >> name >> x >> h) {
        
        node *p1 = new node(new teacher(name, x, h));
        if (head == nullptr) {
            head = p1;
            tail = p1;
        }
        else {
            tail->next = p1;
            tail = tail->next;
        }
    }
    
    node* p2 = head;
    while (p2!= nullptr) {
        max1 = max(p2->value->salary(),max1 );
        min1 = min(p2->value->salary(), min1);
        sum += p2->value->salary();
        n++;
        p2 = p2->next;
        }
    cout << sum << endl;
    cout << sum/n << endl;
    cout << max1 << endl;
    cout << min1 << endl;
    node* curr = head;
    while (curr != nullptr) {
        node* nextNode = curr->next;
        delete curr->value;
        delete curr;
        curr = nextNode;
    }
    head = nullptr;
}


