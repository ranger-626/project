#include <iostream>
#include <string>
#include <unordered_map>
#include <sstream> // 我们用 stringstream 来方便地分割单词

using namespace std;

int main() {
    string sentence = "apple banana apple orange banana apple";

    // 键是 string (你要统计的单词)
    // 值是 int (这个单词出现的次数)
    unordered_map<string, int> word_counts;

    // --- 用 stringstream 来分割单词 ---
    stringstream ss(sentence); // 把整个句子 "喂" 给 stringstream
    string word;
    // ---------------------------------

    // 只要还能从 ss 中提取出 (>>) 一个单词...
    while (ss >> word) {
        // 核心操作：逻辑和上面完全一样！
        // 只是键从 char 变成了 string
        word_counts[word]++;
    }

    // 打印结果
    cout << "--- 单词统计结果 ---" << endl;
    for (auto const& pair : word_counts) {
        cout << "'" << pair.first << "': " << pair.second << " 次" << endl;
    }

    return 0;
}