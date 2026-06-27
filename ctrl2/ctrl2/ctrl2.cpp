#include <iostream>

int main() {
    char ch; // 这里可以用 char

    std::cout << "请输入字符，按 Ctrl+Z (Windows) 或 Ctrl+D (Linux) 结束输入：" << std::endl;

    // cin.get(ch) 在成功读取时返回 cin 自身，其布尔值为 true
    // 当遇到 EOF 失败时，返回的 cin 对象的布尔值为 false，循环终止
    while (std::cin.get(ch)) {
        std::cout.put(ch);
    }

    std::cout << "\n--- 输入已结束 ---" << std::endl;

    return 0;
}