// 时分秒及加减.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
#include <iostream>
#include <limits> // cin.ignore() 需要这个

int main() {
    int h, m, s;
    // 读完一个数字，就调用ignore()跳过下一个字符（也就是冒号）
    std::cin >> h;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), ':'); // 更严谨的写法是忽略直到冒号的所有字符
    std::cin >> m;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), ':');
    std::cin >> s;
    std::cout << h << "时" << m << "分" << s << "秒" << std::endl
    return 0;
}