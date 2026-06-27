#include <iostream>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        if (n >= 1000 || n <= 0) {
            return 0;
        }
        else {
            if (n % 3 == 2 && n % 5 == 3 && n % 7 == 2) {
                cout << 1 << endl;
            }
            else {
                cout << 0 << endl;
            }
            // 处理完就立刻输出, 然后循环等待下一个输入
        }



        return 0;
    }
}