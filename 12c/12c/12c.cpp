// 12c.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
#include<vector>
#include<cmath>
#include<algorithm>
using namespace std;
int change(string st) {
    int t=0;
    for (int i = 0; i < st.size(); i++) {
        if (st[i] != '0') {
            t += 1<<(7 - i);
        }
    }
    return t;
}
struct two {
    int n;
    string s;
    two(string s1) : s(s1),n(change(s1)) {}
};
int main()
{
   
    string s1;
    while (cin >> s1) {
        vector<two>a;
        for (int i = 0; i < s1.size(); i++) {

            if ((i + 1) % 8 == 0) {
                string temp;
                for (int j = i - 7; j <= i; j++) {
                    temp += s1[j];

                }

                a.push_back(two(temp));
            }
        }
        string s2;
        cin >> s2;
        for (int i = 0; i < s2.size(); i++) {

            if ((i + 1) % 8 == 0) {
                string temp;
                for (int j = i - 7; j <= i; j++) {
                    temp += s2[j];

                }

                a.push_back(two(temp));
            }
        }
        sort(a.begin(), a.end(), [](two a, two b) {
            if (a.n != b.n)
                return a.n < b.n;
            return false;
            });
        for (auto i : a) {
            cout << i.s;
        }
        cout << endl;
        
    }
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
