#include <iostream>

int main() {
    int ch; // 注意！必须是 int 类型，才能接收 EOF

    std::cout << "请输入字符，按 Ctrl+Z (Windows) 或 Ctrl+D (Linux) 结束输入：" << std::endl;

    // cin.get() 会一个一个地读字符
    // 当遇到 EOF 信号时，它返回 EOF，循环就会终止
    while ((ch = std::cin.get()) != EOF) {
        // 我们把读到的字符再输出出来
        std::cout.put(static_cast<char>(ch));
    }

    std::cout << "\n--- 输入已结束 ---" << std::endl;

    // 你可以检查 cin 的状态
    if (std::cin.eof()) {
        std::cout << "检测到 cin 的 eofbit 状态位已被设置。" << std::endl;
    }

    return 0;
}