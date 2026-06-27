#include <iostream>
#include <string>
#include <vector>

using namespace std;

// 辅助函数：填充标准回文的 DP 表
void build_standard_palindrome_dp(const string& str, vector<vector<bool>>& is_pal) {
    int len = str.length();
    for (int i = 0; i < len; ++i) {
        is_pal[i][i] = true; // 长度 1
    }
    for (int i = 0; i < len - 1; ++i) {
        is_pal[i][i + 1] = (str[i] == str[i + 1]); // 长度 2
    }
    for (int length = 3; length <= len; ++length) {
        for (int i = 0; i <= len - length; ++i) {
            int j = i + length - 1;
            is_pal[i][j] = (str[i] == str[j]) && is_pal[i + 1][j - 1];
        }
    }
}

int main() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    // --- 步骤 1：预处理 S (规则 1) ---
    vector<vector<bool>> dp_S(n, vector<bool>(n, false));
    build_standard_palindrome_dp(s, dp_S);

    // --- 步骤 2：预处理 T (规则 2) ---
    string t = "";
    vector<int> start_map(n);
    vector<int> end_map(n);
    vector<int> source_id; // T[k] 来自 S[source_id[k]]

    for (int i = 0; i < n; ++i) {
        start_map[i] = t.length();
        if (s[i] == 'G') {
            t += "MK";
            source_id.push_back(i);
            source_id.push_back(i);
        }
        else {
            t += s[i];
            source_id.push_back(i);
        }
        end_map[i] = t.length() - 1;
    }

    int t_len = t.length();
    if (t_len == 0) { // 边界情况
        cout << 0 << endl;
        return 0;
    }

    vector<vector<bool>> dp_T(t_len, vector<bool>(t_len, false));

    // DP for T
    for (int len = 1; len <= t_len; ++len) {
        for (int i = 0; i <= t_len - len; ++i) {
            int j = i + len - 1;

            // 规则 2b (标准回文)
            if (t[i] == t[j]) {
                if (len <= 2 || dp_T[i + 1][j - 1]) {
                    dp_T[i][j] = true;
                }
            }

            // 规则 2a (单个'G'回文)
            if (len == 2 && s[source_id[i]] == 'G' &&
                t[i] == 'M' && t[j] == 'K' &&
                source_id[i] == source_id[j])
            {
                dp_T[i][j] = true;
            }

            // 规则 2c ('G'...'G' 匹配)
            if (len >= 4 &&
                s[source_id[i]] == 'G' && s[source_id[j]] == 'G' &&
                t[i] == 'M' && t[i + 1] == 'K' && // T[i..i+1] is "MK"
                t[j - 1] == 'M' && t[j] == 'K' && // T[j-1..j] is "MK"
                (len == 4 || dp_T[i + 2][j - 2])) // 内部也是准回文
            {
                dp_T[i][j] = true;
            }
        }
    }

    // --- 步骤 3：最终计数 ---
    long long total_count = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i; j < n; ++j) {

            bool rule_A = dp_S[i][j];
            bool rule_B = dp_T[start_map[i]][end_map[j]];

            if (rule_A || rule_B) {
                total_count++;
            }
        }
    }

    cout << total_count << endl;

    return 0;
}