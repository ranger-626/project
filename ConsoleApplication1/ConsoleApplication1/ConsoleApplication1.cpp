// 明确指定只使用 iostream，这才是好习惯的开端
#include <iostream>

// 就是这句！你心心念念的“using namespace std;”
// 它会把 std 命名空间里的所有东西都暴露出来
// 在这个小程序里没问题，但在大项目里是灾难的开始！
using namespace std;

// 函数部分和之前一样
void sayHello() {
    // 看，因为上面的 using 语句，这里不需要写 std::cout 了
    cout << "你好，世界！这是从 sayHello 函数发出的问候！" << endl;
}

int main() {
    // 同样，这里的 std:: 也都省略了
    cout << "程序开始！进入 main 函数了！" << endl;

    sayHello();

    cout << "程序即将结束！" << endl;

    return 0; // main 函数的返回值不能省！
}

