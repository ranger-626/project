// ------------------- 示例二：判断无理数的完整代码 -------------------

// 第1步：包含“工具箱”
#include <iostream> // 包含 std::cout
#include <cmath>    // 包含数学工具，主要是 sqrt() 开平方根函数

// 第2步：函数“蓝图”声明 (Declaration)
// 声明一个工具，它接收一个整数，返回一个布尔值(true/false)
bool IsSquareRootIrrational(int number);

// 第3步：“总管” main 函数，程序的入口
int main() {
    int number_a = 10;
    int number_b = 16;
    int number_c = 7;

    // 第5步：函数“调用” (Call) 并使用其返回值
    if (IsSquareRootIrrational(number_a)) {
        std::cout << "√" << number_a << " 是无理数。" << std::endl;
    }

    if (!IsSquareRootIrrational(number_b)) { // ! 表示 “如果不是...”
        std::cout << "√" << number_b << " 不是无理数 (它是有理数)。" << std::endl;
    }

    if (IsSquareRootIrrational(number_c)) {
        std::cout << "√" << number_c << " 是无理数。" << std::endl;
    }

    return 0; // 程序顺利结束
}

// 第4步：函数“定义” (Definition)
// 这里的逻辑是：一个正整数的平方根，如果不是整数，那它就必然是无理数。
// 所以我们只需要判断这个数是不是“完全平方数”就行了。
bool IsSquareRootIrrational(int number) {
    // 检查特殊情况
    if (number < 0) {
        return false; // 负数没有实数平方根，我们不讨论其无理性
    }
    if (number == 0 || number == 1) {
        return false; // 0和1的平方根是整数，是有理数
    }

    // 核心判断逻辑
    int root = static_cast<int>(sqrt(number)); // 1. 计算平方根并强制转换为整数

    if (root * root == number) { // 2. 如果取整后的根，它的平方等于原来的数...
        return false; // ...说明这个数是完全平方数，其平方根是整数，是有理数。
    }
    else {
        return true; // ...否则，它不是完全平方数，其平方根是无理数。
    }
}
