// 大作业1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<iomanip>
using namespace std;
void Add(vector<int>fir, vector<int>las, char j) {
    int m = max(fir.size(), las.size());
    vector<int>sum(m, 0);
    for (int i = 0; i < m; i++) {
        if (fir[i] + las[i] >= 1000) {
            sum[i] += fir[i] + las[i] - 1000;
            if (i + 1 == m)
                sum.resize(m + 1, 0);
            sum[i + 1] += 1;
            //等下补充；

        }
        else {
            sum[i] += fir[i] + las[i];
        }
    }
    if (j == '-') {
        cout << "-";
    }
    for (int i = sum.size() - 1; i >= 0; i--) {
        if (i == sum.size() - 1) {
            cout << sum[i];
        }
        else {
            cout << "," << setfill('0') << setw(3) << sum[i];
        }
    }
    cout << endl;
}
void Sub(vector<int>fir, vector<int>las, char j) {
    int m = max(fir.size(), las.size());
    vector<int>sum(m, 0);
    for (int i = 0; i < m; i++) {
        if (fir[i] -las[i] <=0) {
            sum[i] += fir[i] - las[i] + 1000;
            if (i + 1 == m)
                sum.resize(m + 1, 0);
            sum[i + 1] -= 1;
            //等下补充；

        }
        else {
            sum[i] += fir[i] -las[i];
        }
    }
    if (j == '-') {
        cout << "-";
    }
    for (int i = sum.size() - 1; i >= 0; i--) {
        if (i == sum.size() - 1) {
            cout << sum[i];
        }
        else {
            cout << "," << setfill('0') << setw(3) << sum[i];
        }
    }
    cout << endl;
}
int main()
{
    int n;
    while (cin >> n) {
        for (int i = 0; i < n; i++) {
            char c;
            cin>>c;
            
            if (c == '+') {
                int num = 0;
                string a;
                cin.ignore();
                getline(cin,a);
                vector<int>fir;
                for (int i = a.size() - 1; i >= 0; i--) {
                    if (a[i]>='0'&&a[i]<='9') {
                        num = num * 10 + a[i] - '0';
                    }
                    else {
                        fir.push_back(num);
                        num = 0;
                    }
                    if (i == 0) {
                        fir.push_back(num);
                        num = 0;
                    }
                }
                num = 0;
                string b;
                getline(cin, b);
                vector<int>las;
                for (int i = b.size() - 1; i >= 0; i--) {
                    if (b[i]>='0'&&b[i]<='9') {
                         
                        num = num * 10 + b[i] - '0';
                    }
                    else {
                        las.push_back(num);
                        num = 0;
                    }
                    if (i == 0) {
                        las.push_back(num);
                        num = 0;
                    }
                }
                
                int m = max(fir.size(), las.size());
                fir.resize(m);
                las.resize(m);
                if (a[0] != '-' && b[0] != '-') {
                    Add(fir, las, '+');


                }
                if (a[0] == '-'&&b[0]=='-') {
                    Add(fir, las, '-');

                   
                }
                if (a[0] != '-' && b[0]== '-') {
                    Sub(fir, las, '+');


                }
                if (a[0] == '-' && b[0] != '-') {
                    Sub(fir, las, '-');


                }
               
                
            }
            if (c == '-') {

            }
        }
    }
}
//傻福了，完全被之前的自己击败，加减的逻辑没处理好，如果有同位的数加减我这个不好处理......
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
