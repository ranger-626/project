#include <iostream>
#include <vector>    // 1. “国王”的“头文件”，必须包含
#include <string>    // (这个我们顺便加，打印标题时好用)
#include <algorithm> // (为了用 std::swap，虽然vector自己也有swap)

// ----------------------------------------------------
// 既然你‘拜托’了，我们就写在“外面”
// 这样下面就不用写 std:: 了
using namespace std;
// ----------------------------------------------------


// “皇家广播员”：一个帮我们“检阅”vector状态的辅助函数
// (我们用“引用”& 和 “const”，还记得吗？高效又安全！)
void printVector(const string& title, const vector<int>& v) {

    // --- 演示 a.size() ---
    // size() 就是“国王”的“按钮”，一按就知道“我有几个兵”
    cout << title << " -> 大小(size): " << v.size();

    cout << " , 内容: [ ";

    // --- 演示 a[i] (用更现代的“范围for循环”，它本质就是a[i]) ---
    for (int num : v) {
        cout << num << " ";
    }
    cout << "]";

    // --- 演示 a.empty() ---
    // empty() 是另一个“按钮”，一按就知道“我是不是空的”
    cout << " , 是否为空(empty): " << (v.empty() ? "是(true)" : "否(false)");

    cout << endl;
}


int main() {

    // =======================================================
    cout << "--- 1. vector 的声明和初始化 (你书上的4.6.1节) ---" << endl;
    // =======================================================

    // vector<int> a1; // 声明一个“空”的国王
    vector<int> v1;
    printVector("v1 (默认空)", v1);

    // vector<int> a2(10); // 声明一个有10个“士兵”(默认值0)的国王
    vector<int> v2(5, 0); // (我们用5个，演示起来清楚点)
    printVector("v2(5, 0)", v2);

    // vector<int> a3(10, 1); // 声明一个有10个“士兵”(初始值1)的国王
    vector<int> v3(5, 1);
    printVector("v3(5, 1)", v3);

    // vector<int> v = {1, 2, 3}; // C++11的“现代”初始化法
    vector<int> v_demo = { 10, 20, 30 };
    printVector("\n--- 2. 我们用来‘折腾’的 v_demo ---", v_demo);

    // =======================================================
    cout << "\n--- 3. 增删操作 (Table 4-1) ---" << endl;
    // =======================================================

    // --- 演示 a.push_back(a) ---
    // “国王”的“招兵”按钮！在“屁股”后面加一个兵
    v_demo.push_back(40);
    printVector("v_demo.push_back(40)", v_demo); // 内容: [ 10 20 30 40 ]

    // --- 演示 a.pop_back() ---
    // “国王”的“裁员”按钮！在“屁股”后面裁掉一个兵
    v_demo.pop_back();
    printVector("v_demo.pop_back()", v_demo);  // 内容: [ 10 20 30 ]

    // --- 演示 a.insert(p, a) ---
    // “国王”的“插队”按钮！
    // v_demo.begin() 是一个指向“排头兵”的“指针”
    // v_demo.begin() + 1 就是“1号位”
    v_demo.insert(v_demo.begin() + 1, 99); // 在“1号位”插入 99
    printVector("v_demo.insert(v.begin()+1, 99)", v_demo); // 内容: [ 10 99 20 30 ]

    // --- 演示 a.erase(p) ---
    // “国王”的“定点清除”按钮！
    v_demo.erase(v_demo.begin() + 1); // 删掉“1号位”的 99
    printVector("v_demo.erase(v.begin()+1)", v_demo); // 内容: [ 10 20 30 ]

    // --- 演示 a.clear() ---
    // “国王”的“解散军队”按钮！
    v_demo.clear();
    printVector("v_demo.clear()", v_demo); // 内容: [ ], 大小: 0, 是否为空: 是

    // =======================================================
    cout << "\n--- 4. 复制、交换和比较 (Table 4-1) ---" << endl;
    // =======================================================

    vector<int> v_A = { 1, 1, 1 };
    vector<int> v_B = { 9, 9, 9 };
    printVector("v_A (原始)", v_A);
    printVector("v_B (原始)", v_B);

    // --- 演示 b = a (复制) ---
    // “国王”的“克隆”能力
    vector<int> v_A_copy = v_A;
    printVector("v_A_copy (b=a)", v_A_copy);

    // --- 演示 a.swap(b) (交换) ---
    // “国王”的“换防”能力
    cout << "\n...执行 v_A.swap(v_B) '换防'..." << endl;
    v_A.swap(v_B);
    printVector("v_A (交换后)", v_A); // 内容: [ 9 9 9 ]
    printVector("v_B (交换后)", v_B); // 内容: [ 1 1 1 ]

    // --- 演示 a == b, a != b (比较) ---
    // “国王”的“比对”能力
    cout << "\n...比较 v_A 和 v_A_copy..." << endl;
    if (v_A == v_A_copy) {
        cout << "v_A 和 v_A_copy 相等 (true)" << endl;
    }
    else {
        cout << "v_A 和 v_A_copy 不相等 (false)" << endl;
    }
    // (因为 v_A 刚交换了，所以它们现在“不相等”)

    return 0;
}
