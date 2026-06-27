#include <iostream>
#include <cstring> // 需要这个头文件来使用 memset

// --- “备忘录” ---
// 把它定义在全局，这样递归函数就可以方便地访问
long long memo[21][21];
// 马的坐标也存成全局变量，避免在递归中传来传去
int horse_x, horse_y;

// --- 优化的“马的控制点”判断函数 ---
bool is_controlled(int x, int y) {
    // 马本身的位置
    if (x == horse_x && y == horse_y) return true;

    // 马腿的8个方向
    int dx[] = { -2, -2, -1, -1,  1,  1,  2,  2 };
    int dy[] = { -1,  1, -2,  2, -2,  2, -1,  1 };

    for (int i = 0; i < 8; ++i) {
        if (x == horse_x + dx[i] && y == horse_y + dy[i]) {
            return true;
        }
    }
    return false;
}

// --- 带有“记忆”功能的递归函数 ---
long long solve(int x, int y) {
    // 越界检查，这些路径都是不通的
    if (x < 0 || y < 0) {
        return 0;
    }
    // 马控制点检查，这些路径也是不通的
    if (is_controlled(x, y)) {
        return 0;
    }

    // --- 步骤 1: 查备忘录 ---
    // 如果这个点我们以前算过，就直接返回记录的结果
    if (memo[x][y] != -1) {
        return memo[x][y];
    }

    // 基准情况：起点(0,0)本身只有1种方法到达（就是原地不动）
    if (x == 0 && y == 0) {
        return 1;
    }

    // 递归步骤：从左边来的路径数 + 从下面来的路径数
    long long paths = solve(x - 1, y) + solve(x, y - 1);

    // --- 步骤 3: 写备忘录 ---
    // 在返回结果之前，把它记在备忘录上
    return memo[x][y] = paths;
}

int main() {
    int n, m;
    // 题目中B点是(n,m)，马是(c,d)，但我们代码里统一用(horse_x, horse_y)
    while (std::cin >> n >> m >> horse_x >> horse_y) {

        // --- 步骤 2: 初始化备忘录 ---
        // 在每次计算新的一组数据前，把备忘录全部重置为-1
        memset(memo, -1, sizeof(memo));

        std::cout << solve(n, m) << std::endl;
    }
    return 0;
}