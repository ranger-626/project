// 10b.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
using namespace std;

class worker {
    string name;
public:
    worker(string name) :name(name){}
    virtual void print() = 0;
    virtual void salary()=0;
    virtual ~worker() {};
    string get() {
        return name;
    }
};
class teacher :public worker{
    int x,h;
public:
    teacher(string name, int x, int h) :worker(name), x(x), h(h) {}
    ~teacher() {};
    void print() {
        cout << get() << " ";
    }
    void salary() {     
        switch (x) {
        case 1:
            cout << 2000 + 50 * h << " ";
            break;
        case 2:
            cout << 2000 + 30 * h << " ";
            break;
        case 3:
            cout << 2000 + 20 * h << "";
            break;
        }
    }

};
class manager :public worker {
    int s1;
public:
    manager(string name, int s) :worker(name), s1(s){}
    ~manager() {};
        void print() {
        cout << get() << " ";
    }
        void salary() {
            cout<<2000+s1<<" ";
    }
};
class lab :public worker {
    int day;
public:
    lab(string name, int d) :worker(name), day(d){}
    ~lab() {

    }
    void print() {
        cout << get() << " ";
    }
    void salary() {
        cout << 2000 + 20 * day << " ";
    }
};
int main()
{
    string name;
    int x;
    int h;
    while (cin >> name >> x >> h) {

        teacher a(name, x, h);
        cin >> name >> x;
        manager b(name, x);
        cin >> name >> x;
        lab c(name, x);

        a.print();
        a.salary();
        cout << endl;
        cout << b.get() << " ";
        b.salary();
        cout << endl;
        c.print();
        c.salary();
        cout << endl;
    }
}

