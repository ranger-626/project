#include <iostream>
#include <vector>
#include <algorithm>

// 这是一个用来存储“事件”的结构体，方便排序
struct Event {
    long long point; // 事件发生的坐标点
    int type;      // 事件类型, +1 代表区间开始, -1 代表区间结束

    // 为了让 sort 函数能对 Event 进行排序
    bool operator<(const Event& other) const {
        if (point != other.point) {
            return point < other.point;
        }
        return type > other.type; // 在同一点上，我们希望先处理+1事件
    }
};

// 我们“猜测”的答案是 mid，这个函数用来检查它是否可行
bool check(long long mid, int n, int k, const std::vector<std::pair<long long, long long>>& ranges) {
    if (mid == 0) return true; // 互啄程度为0总是可以的

    std::vector<Event> events;
    int valid_chickens = 0; // 记录有多少只鸡的活动范围长度 >= mid

    for (int i = 0; i < n; ++i) {
        long long l = ranges[i].first;
        long long r = ranges[i].second;

        // 如果这只鸡自身的活动范围长度就小于 mid，它不可能对答案有贡献
        if (r - l >= mid) {
            valid_chickens++;
            // 核心转换：[li, ri] 能支持的公共区间起点范围是 [li, ri - mid]
            events.push_back({ l, 1 });
            events.push_back({ r - mid + 1, -1 });
        }
    }

    // 如果合格的鸡的数量本身就小于需要留下的数量，直接判定失败
    if (valid_chickens < n - k) {
        return false;
    }

    std::sort(events.begin(), events.end());

    int max_overlap = 0;
    int current_overlap = 0;
    for (const auto& event : events) {
        current_overlap += event.type;
        if (current_overlap > max_overlap) {
            max_overlap = current_overlap;
        }
    }

    // 如果最大重叠数 >= 需要留下的鸡的数量，说明这个 mid 是可行的
    return max_overlap >= n - k;
}

int main() {
    // 提高cin/cout的效率，算法题常用
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int T;
    std::cin >> T;
    while (T--) {
        int n, k;
        std::cin >> n >> k;
        std::vector<std::pair<long long, long long>> ranges(n);
        for (int i = 0; i < n; ++i) {
            std::cin >> ranges[i].first >> ranges[i].second;
        }

        long long left = 0, right = 2000000007, ans = 0;

        // 二分答案
        while (left <= right) {
            long long mid = left + (right - left) / 2;
            if (check(mid, n, k, ranges)) {
                // 如果 mid 可行，说明它可能就是答案，或者还有更大的答案
                ans = mid;
                left = mid + 1;
            }
            else {
                // 如果 mid 不可行，说明答案肯定比 mid 小
                right = mid - 1;
            }
        }
        std::cout << ans << std::endl;
    }

    // 这就是‘山顶的风景’，慢慢爬吧。
    return 0;
}