// 蛇形矩阵.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>
using namespace std;
int main()
{
    vector<vector<int>>a(100, vector<int>(100, 0));
    int n;
    int m = 0;
   
 
    a[0][0] = 1;
    while (cin >> n)
    {   
        for (int i = 0;i<100; i++) {
            for (int t = 0; t < 100;t++){
                int m = i + 1;
                if (i == 0 && t == 0)
                {
                    a[i][t] =1;
                    continue;
                }
               
                if (i!=0&&t==0)
                {
                        a[i][t] = a[i - 1][t] + i;
                        continue;
                }
                a[i][t] = a[i][t - 1] + t + m;
            }
            
        }
        
        
        
        for (auto pow : a)
        {
            if (pow[0]>n)
            {
                break;
            }
            for (int i:pow )
            {
                if (i <= n) {
                    cout << i << " ";
                }
                else
                {
                    cout << endl;
                    break;
                }
            }
          
        }
    }
    return 0;
}
