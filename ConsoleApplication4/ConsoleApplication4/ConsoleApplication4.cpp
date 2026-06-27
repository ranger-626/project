#include <iostream>
#include <string> // 习惯上，用到cout/cin最好也把string包含进来

using namespace std;

// ---- 这是“学生”这张设计蓝图 ----
class Student {
public: // 公共的操作面板
    // “设置分数”的按钮 (setter)
    void setScore(double m, double i, double p, double a) {
        moral = m;
        intellectual = i;
        physical = p;
        ability = a;
    }

    // “计算总分”的按钮 (processor)
    void computeTotal() {
        total = moral * 0.2 + intellectual * 0.5 + physical * 0.2 + ability * 0.1;
    }

    // “获取总分”的按钮 (getter)
    double getTotal() {
        return total;
    }

private: // 私有的核心零件
    double total, moral, intellectual, physical, ability;
};

// ---- 这是程序的主入口 ----
int main() {
    // 根据蓝图，造一个真实的学生对象，名叫 anyStudent
    Student anyStudent;

    // 准备要“喂”给对象的原材料
    double mor, inte, phy, abi;

    cout << "请输-入德育、智育、体育和能力积分：\n";
    cin >> mor >> inte >> phy >> abi;

    // 【第一步】按下“设置分数”按钮，把原材料喂进去
    anyStudent.setScore(mor, inte, phy, abi);

    // 【第二步】按下“计算总分”按钮，命令对象进行内部运算
    // !! 这就是你课件例子里漏掉的关键一步 !!
    anyStudent.computeTotal();

    // 【第三步】按下“获取总分”按钮，读取计算结果
    cout << "综合评测分为：" << anyStudent.getTotal() << endl;

    return 0;
} 