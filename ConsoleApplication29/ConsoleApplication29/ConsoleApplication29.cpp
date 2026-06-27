#include <iostream>
#include <string>

// 既然题目保证了n<=9，我们就不需要 <cctype> 了
using namespace std;

// 我把逻辑封装成一个函数，这是好习惯
// 负责生产"产品"（字符串）的工厂
string buildPyramidLine(int i) {
    string line_product = ""; // 1. 准备一个空的产品盒子

    // 2. 工厂的“升序”生产线
    for (int j = 1; j <= i; j++) {
        // (j + '0') 是一个C++的小技巧
        // 既然 j 保证是1-9的个位数，(j + '0') 就能高效地
        // 把整数 j 转换成对应的字符 'j'
        line_product += (j + '0');
    }

    // 3. 工厂的“降序”生产线
    for (int k = i - 1; k >= 1; k--) {
        line_product += (k + '0');
    }

    // 4. 返回完整的产品
    return line_product;
}

int main() {
    int n;
    // 题目说“测试数据有多组”，所以用 while(cin >> n)
    while (cin >> n) {
        // 老板(main)开始下达 n 个订单
        for (int i = 1; i <= n; i++) {
            // 老板(main)负责调用工厂，并拿到完整的产品
            string current_line = buildPyramidLine(i);

            // 老板(main)自己负责把产品“出货”(打印)给客户
            // 逻辑和输出完全分离！
            cout << current_line << endl;
        }
    }
    return 0;
}