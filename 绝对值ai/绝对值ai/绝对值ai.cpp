#include <iostream>
#include <string>
#include <vector>
#include <cctype>
#include <algorithm>
#include <cmath>
// <utility> 包含了 pair，虽然 <vector> 经常会自动包含它
#include <utility> 

using namespace std;

struct Arr {
    int value;
    int add1;
    int add2;
};

int main()
{
    int n;
    while (cin >> n)
    {
        for (int k = 0; k < n; ++k)
        {
            int m;
            cin >> m;
            vector<int> a(m);
            for (int p = 0; p < m; p++)
            {
                cin >> a[p];
            }

            // --- 【方法二：初始化 b】---
            vector<vector<Arr>> b(m);
            for (int i = 0; i < m; ++i) {
                int columns_needed = m - (i + 1);
                if (columns_needed > 0) {
                    b[i].resize(columns_needed);
                }
            }

            // --- 【方法二：填充 b】---
            for (int i = 0; i < m; ++i)
            {
                for (int j = i + 1; j < m; ++j)
                {
                    int col_index = j - i - 1;
                    b[i][col_index].value = abs(a[i] - a[j]);
                    b[i][col_index].add1 = i;
                    b[i][col_index].add2 = j;
                }
            }

            // --- 【压平 b】 ---
            vector<Arr> all_elements;
            for (const auto& row : b)
            {
                all_elements.insert(all_elements.end(), row.begin(), row.end());
            }

            // --- 处理边界情况 (m < 2) ---
            if (all_elements.empty()) {
                cout << endl;
                continue;
            }

            // --- 【排序 (第1次)】 ---
            // 仅按“差值”排序，目的是找到 min_value
            sort(all_elements.begin(), all_elements.end(), [](const Arr& a1, const Arr& a2) {
                return a1.value < a2.value;
                });

            // --- 【修正：收集所有最小数对】 ---
            int min_value = all_elements[0].value;

            // 我们用 vector<pair<int, int>> 来存储最终的数对
            // pair.first 存较小的数, pair.second 存较大的数
            vector<pair<int, int>> final_pairs;

            for (const Arr& element : all_elements)
            {
                // 一旦差值不是最小，就停止
                if (element.value != min_value) {
                    break;
                }

                // 恢复 i 和 j
                int i = element.add1;
                int j = element.add2;

                // 确保 p.first 总是较小的那个
                if (a[i] > a[j]) {
                    final_pairs.push_back({ a[j], a[i] });
                }
                else {
                    final_pairs.push_back({ a[i], a[j] });
                }
            }

            // --- 【修正：排序 (第2次)】 ---
            // 这一次，我们对 final_pairs 排序
            // C++ 默认会先按 pair.first 排序，如果相等，再按 pair.second 排序
            // 这正是你想要的“从小到大”
            sort(final_pairs.begin(), final_pairs.end());

            // --- 【修正：输出】 ---
            // 遍历这个最终排好序的 vector
            for (const auto& p : final_pairs)
            {
                cout << p.first << " " << p.second << " ";
            }
            cout << endl;
        }
    }
    return 0;
}