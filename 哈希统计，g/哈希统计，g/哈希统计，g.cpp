#include <iostream>
#include <string>
#include <unordered_map> // 包含哈希表

// 默认使用 std 命名空间
using namespace std;

int main() {
    string text = "hello world, hello c++!";

    // 1. 创建一个哈希表
    // 键是 char (你要统计的字符)
    // 值是 int (这个字符出现的次数)
    unordered_map<char, int> char_counts;

    // 2. 遍历字符串
    // (这是一个 range-based for loop，C++11 语法)
    for (char c : text) {

        // 3. 核心操作：计数
        // 这就是魔法发生的地方！
        char_counts[c]++;
    }

    // 4. 打印结果
    cout << "--- 字符统计结果 ---" << endl;

    // 遍历哈希表 (map 里的每一项是一个 pair)
    for (auto const& pair : char_counts) {
        // pair.first 是键 (Key)
        // pair.second 是值 (Value)
        cout << "'" << pair.first << "': " << pair.second << " 次" << endl;
    }

    return 0;
}