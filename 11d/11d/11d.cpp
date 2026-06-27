// 11d.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>

using namespace std;
int main()
{
    string s;
    int j = 0;
    while (cin >> s) {
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                if (j == 0) {
                    j = 1;
                    s.insert(i, "*");
                    i = i + 1;
                }
                if (i == s.size() - 1) {
                    s.push_back('*');
                    break;
                }
            }
            else {
                if (j == 1) {
                    j = 0;
                    s.insert(i, "*");
                    i = i + 1;
                    
                }
            } 
        }
        cout << s << endl;
        j = 0;
    }
}

