#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    int m, n, p;
    cin >> m >> n >> p;

    // 计算s = 1 + 1/2 + ... + 1/m
    double s = 0;
    for (int i = 1; i <= m; i++) {
        s += 1.0 / i;
    }

    // 计算t = 1^3 + 2^3/2 + ... + n^3/n
    double t = 0;
    for (int i = 1; i <= n; i++) {
        t += pow(i, 3) / i;
    }

    // 计算p = 1/(1+5) + 2/(2+5) + ... + p/(p+5)
    double p_sum = 0;
    for (int i = 1; i <= p; i++) {
        p_sum += 1.0 * i / (i + 5);
    }

    // 计算总和并保留4位小数输出
    double result = (s + t)*p_sum;
    cout << fixed << setprecision(4) << result << endl;

    return 0;
}