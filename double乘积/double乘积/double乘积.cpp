// double乘积.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

double calculatePro(double a, double b) {
    cout << "请输入第一个数字："; cin >> a;
    cout << "请输入第二个数字："; cin >> b;
        double pro = a * b;
        return pro;

    
    
}

int main() {
    double x, y;
    x = 0;
    y = 0;
    double c = calculatePro(x, y);
    cout << "乘积是：" << c;
}