#include <iostream>
#include <vector> // 1. 要使用“购物篮”，需要先引入它的头文件

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    std::vector<int> inputs; // 2. 创建一个空的‘购物篮’来装输入的整数
    int n;

    // ===============================================
    //           阶段一：输入 (收集所有‘订单’)
    // ===============================================
    // 不断读取数字，直到输入结束 (按 Ctrl+Z 或 Ctrl+D)
    while (std::cin >> n) {
        inputs.push_back(n); // 每读到一个，就放进篮子里
    }


    // ===============================================
    //        阶段二：处理与输出 (加工并交付‘产品’)
    // ===============================================
    // 使用 for-each 循环，依次取出篮子里的每一个数字进行处理
    // 这是一种很方便的写法，意思是“对于篮子(inputs)里的每一个元素(original_n)”
    for (int original_n : inputs) {

        // 把要处理的数赋给一个新变量，因为我们后续的分解逻辑会修改它
        int current_n = original_n;

        std::cout << original_n << " 的素数因子是: ";

        // --- 这里的代码和我们之前的素数分解逻辑完全一样 ---
        while (current_n % 2 == 0) {
            std::cout << 2 << " ";
            current_n /= 2;
        }
        for (int i = 3; i * i <= current_n; i += 2) {
            while (current_n % i == 0) {
                std::cout << i << " ";
                current_n /= i;
            }
        }
        if (current_n > 2) {
            std::cout << current_n;
        }
        // --- 素数分解逻辑结束 ---

        std::cout << std::endl; // 每处理完一个数，就换行
    }

    return 0;
}