
#include <iostream>
#include <cmath>
#include <algorithm> // 用于 swap 和 min/max
using namespace std;

int stopCount(int s, int t, int p) {
    // 情况 1: 高峰期 (p=1)，每站都停
    // 比如 1->5，停 1,2,3,4,5，共 5 站。即距离 + 1。
    if (p == 1) {
        return abs(s - t) + 1;
    }

    // derived from image hint: p=0 (平峰)
    // 规则：起点必停 + 终点必停 + 中间所有 3 的倍数站必停
    if (p == 0) {
        if (s == t) return 1; // 如果起点终点相同，就停 1 次

        // 1. 确定范围 [min_v, max_v]
        int min_v = min(s, t);
        int max_v = max(s, t);

        // 2. 计算区间内有多少个 3 的倍数
        // 公式原理：1~R 有 R/3 个，1~(L-1) 有 (L-1)/3 个，相减就是区间内的个数
        int count = max_v / 3 - (min_v - 1) / 3;

        // 3. 检查起点 s 是否已经被算进去了（即 s 是否是 3 的倍数）
        // 如果 s 不是 3 的倍数，我们需要额外加上起点这一站
        if (s % 3 != 0) {
            count++;
        }

        // 4. 检查终点 t 是否已经被算进去了
        // 如果 t 不是 3 的倍数，我们需要额外加上终点这一站
        if (t % 3 != 0) {
            count++;
        }

        return count;
    }

    return 0;
}

int main()
{
    int s, t, p;
    // 题目要求循环读入
    while (cin >> s >> t >> p) {
        cout << stopCount(s, t, p) << '\n';
    }
    return 0;
}


