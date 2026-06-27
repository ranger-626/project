#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int groupNum; // 每组的编号
    // 外层while：读取组号，输入非整数时终止
    while (cin >> groupNum) {
        cout << "===== 第 " << groupNum << " 组数据 =====" << endl;
        int data[3]; // 每组存3个数据
        // 中层for：循环3次，读取当前组的3个数据
        for (int i = 0; i < 3; i++) {
            cout << "请输入第" << i + 1 << "个数据：";
            cin >> data[i]; // 内层cin：读取单个数据
        }
        // 输出当前组的所有数据
        cout << "第 " << groupNum << " 组数据为：";
        for (int num : data) {
            cout << setw(4) << num;
        }
        cout << "\n" << endl;
    }
    cout << "输入结束（输入非整数）！" << endl;
    return 0;
}
