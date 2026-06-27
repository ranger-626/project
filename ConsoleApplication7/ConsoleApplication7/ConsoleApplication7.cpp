#include <iostream>
#include <string>
#include <algorithm>

// 定义一个“数字转换器”类
class NumberConverter {
private:
    // 2a. 原来 main 函数里的数据，现在变成了类的私有成员变量
    //     它们代表了这个对象的核心状态
    int decimalValue;
    std::string binaryRepresentation;

    // 1a. 原来那个全局的转换函数，现在变成了类的私有辅助方法
    //     它的逻辑和原来一模一样，只是现在它操作的是类的成员变量
    void calculateBinary() {
        if (decimalValue == 0) {
            binaryRepresentation = "0";
            return; // 这里不再是 return "0"，而是填充成员变量后返回
        }

        int n = decimalValue; // 使用成员变量作为计算的起点
        std::string tempBinary = "";
        while (n > 0) {
            tempBinary += std::to_string(n % 2);
            n /= 2;
        }
        std::reverse(tempBinary.begin(), tempBinary.end());

        binaryRepresentation = tempBinary; // 将结果存入成员变量
    }

public:
    // 构造函数，在创建对象时被调用
    NumberConverter(int decValue) {
        // 3a. 这是新的“胶水”代码，它在对象创建时自动完成所有工作
        decimalValue = decValue; // 保存传入的十进制数
        calculateBinary();       // 立刻调用内部方法计算二进制
    }

    // 公开的“取值”方法，让外部可以安全地获取结果
    const std::string& getBinary() const {
        return binaryRepresentation;
    }
};

int main() {
    int userInput;
    std::cout << "请输入一个非负十进制整数: ";
    std::cin >> userInput;

    if (userInput < 0) {
        std::cout << "抱歉，仅支持非负整数。" << std::endl;
    }
    else {
        
             NumberConverter converter(userInput);

        //    然后通过公开接口获取结果即可
        std::cout << "十进制数 " << userInput << " 的二进制表示是: " << converter.getBinary() << std::endl;
    }

    return 0;
}