// ------------------- 示例一：打招呼的完整代码 -------------------

// 第1步：包含程序需要的“工具箱”
#include <iostream> // 包含输入输出工具，主要是 std::cout
#include <string>   // 包含字符串工具，主要是 std::string

// 第2步：函数“蓝图”声明 (Declaration)
// 提前告诉 main 函数，后面会有一个叫 SayHelloTo 的工具。
void SayHelloTo(std::string name);

// 第3步：“总管” main 函数，程序的入口
int main()
{

    // 第5步：函数“调用” (Call) - 在main函数里使用我们的工具
    std::cout << "--- 开始调用函数 ---" << std::endl;

    SayHelloTo("张三"); // 第一次调用，传入一个直接的字符串

    std::string my_name = "瑾";
    SayHelloTo(my_name); // 第二次调用，传入一个字符串变量

    std::cout << "--- 函数调用结束 ---" << std::endl;

    return 0; // 程序顺利结束
}

// 第4步：函数“定义” (Definition) - 工具的具体制造方法
// 这里是 SayHelloTo 函数的真正实现
void SayHelloTo(std::string name)
{
    std::cout << "你好, " << name << "! 欢迎来到C++的世界！" << std::endl;
}
