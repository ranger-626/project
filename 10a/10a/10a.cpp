// 10a.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

class circle {
    int r=0;
public:
    circle(int x) :r(x) {}
    virtual void area() {}
    virtual void volume() {}
    virtual ~circle() = 0;
    int getr() {
        return r;
    }


};
circle::~circle() {};

class sphere :public circle {
public:
    sphere(int x) :circle(x) {}
    void area() override{
        cout << 12 * getr() * getr() << " ";
    }
    void volume() override{
        cout << 4 * getr() * getr() * getr() << " ";
    }
    ~sphere(){}
};
class column :public circle {
    int h;
public:
    column(int r, int h) :circle(r), h(h) {}
    void area() override{
        cout <<6* getr() *h+6 * getr() * getr() << " ";
    }
    void volume() override{
        cout << 3* getr() * getr() *h<< " ";
    }
    ~column(){}
};
int main()
{
    int r, h;
    while (cin >> r >> h) {
        sphere a(r);
        column b(r, h);
        
        a.volume();
        a.area();
        
        b.volume();
        b.area();
    }
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
