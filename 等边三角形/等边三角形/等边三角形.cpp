// 等边三角形.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<cmath>
using namespace std;
struct dot
{
    double x;
    double y;
};
double judge(dot, dot, dot);
int main()
{
    dot a, b, c;
    while (cin>>a.x>>a.y)
    {
        cin >> b.x >> b.y;
        cin >> c.x >> c.y;

        cout << judge(a, b, c) << endl;
    }
    return 0;
}

double judge(dot a, dot b, dot c) {
    double length1;
    length1= sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
    double length2;
    length2 = sqrt((a.x - c.x) * (a.x - c.x) + (a.y - c.y) * (a.y - c.y));
    double length3;
    length3 = sqrt((b.x - c.x) * (b.x - c.x) + (b.y - c.y) * (b.y - c.y));
    if (fabs(length1-length2)<1e-4&& fabs(length1 - length3) < 1e-4&& fabs(length2 - length3) < 1e-4)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
