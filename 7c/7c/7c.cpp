#include <iostream>
using namespace std;

// 定义Student类（必须使用class关键字）
class Student {
private:
    // 普通数据成员
    int score;
    // 静态数据成员：总分、学生人数
    static int total;
    static int count;
public:
    // 成员函数：设置分数、累加总分、累计人数
    void scoretotalcount(int s) {
        score = s;
        total += s;
        count++;
    }

    // 静态成员函数：返回总分
    static int sum() {
        return total;
    }

    // 静态成员函数：求平均分（取整数）
    static int average() {
        return total / count;
    }
};

// 静态成员类外初始化
int Student::total = 0;
int Student::count = 0;

int main() {
    int s;
    // 循环读取5个成绩
    for (int i = 0; i < 5; i++) {
        cin >> s;
        Student stu;
        stu.scoretotalcount(s);
    }

    // 输出总分和平均分
    cout << Student::sum() << " " << Student::average() << endl;

    return 0;
}