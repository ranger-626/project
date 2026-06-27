#include <iostream>
using namespace std;

// 必须使用class关键字定义Box类
class Box {
private:
    // 私有数据成员：长、宽、高
    double length;
    double width;
    double height;
public:
    // 构造函数Box，初始化长宽高
    Box(double l = 0, double w = 0, double h = 0) {
        length = l;
        width = w;
        height = h;
    }

    // setBox函数：给数据成员重新赋值（题目强制要求）
    void setBox(double l, double w, double h) {
        length = l;
        width = w;
        height = h;
    }

    // volume函数：计算并输出体积
    void volume() {
        double v = length * width * height;
        cout << (int)v << endl;
    }
};

int main() {
    double l, w, h;
    // 支持多组输入，持续读取直到结束
    while (cin >> l >> w >> h) {
        Box box;           // 创建Box对象
        box.setBox(l, w, h); // 调用setBox赋值
        box.volume();      // 调用volume计算输出体积
    }
    return 0;
}