#include <iostream>

// 强烈建议使用 C++11 的 enum class，它更安全，作用域更明确
enum class Color {
    RED = 1,
    GREEN, // 自动递增为 2
    BLUE   // 自动递增为 3
};

int main() {
    // 1. 先定义一个 int 变量来接收用户的数字输入
    int user_input = 0;

    // 用 cout 输出提示信息
    std::cout << "请输入你喜欢的颜色: (1. red, 2. green, 3. blue): ";

    // 2. 用 cin 读取用户的输入到 int 变量里
    std::cin >> user_input;

    // 3. 使用 static_cast 将 int 强制转换为我们定义的 Color 类型
    Color favorite_color = static_cast<Color>(user_input);

    // 4. 在 switch 中进行判断 (注意使用 Color::RED 的形式)
    switch (favorite_color) {
    case Color::RED:
        std::cout << "你喜欢的颜色是红色" << std::endl;
        break;
    case Color::GREEN:
        std::cout << "你喜欢的颜色是绿色" << std::endl;
        break;
    case Color::BLUE:
        std::cout << "你喜欢的颜色是蓝色" << std::endl;
        break;
    default:
        std::cout << "你没有选择你喜欢的颜色" << std::endl;
        break;
    }

    return 0;
}