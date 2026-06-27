#include <iostream>
// 书中使用了 C 语言的 stdio.h，但实际上只用 iostream 也可以
// #include <stdio.h> 

using namespace std;

int main() {
    int Dec = 0;
    char ch;

    cout << "Binary = ";

    // 使用 cin.get() 逐个读取字符
    cin.get(ch);

    // do-while 循环，处理字符流
    do
    {


        // 核心转换逻辑
        Dec = Dec * 2 + (ch - '0');

        // 读取下一个字符
        cin.get(ch);
    } while (ch == '0' || ch == '1'); { // 当读到的字符是'0'或'1'时，继续循环
}

    // 输出最终结果
    cout << "\nDecimal = " << Dec << "\n";

    return 0;
}