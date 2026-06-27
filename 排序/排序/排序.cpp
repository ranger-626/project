// 排序.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>

using namespace std;
int main()
{
    int n, i, j, m;


    while (cin >> n) {
        vector<int>a(n);
        vector<int>b(n);

        for (i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (i = 0; i < n; i++)
        {
            b[i] = a[i];
        }
        
        for (m = 0; m < n - 1; m++) {
            for (j = m; j < n - 1; j++) {
                if (a[m] < a[j + 1])
                {
                    swap(a[m], a[j + 1]);
                }

            }
        }
        cout << n << endl;
        for (i = 0; i < n; i++) {
            cout << a[i] << " ";
        }
        cout << endl;
        for (m = 0; m < n; m++) {
            for (j = 0; j < n; j++)
            {
                if (b[j] == a[m])
                {
                    cout << j << " ";
                }

            }
        }
        cout << endl;
    }
    return 0;
}
