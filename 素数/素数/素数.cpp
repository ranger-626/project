// 素数.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <cmath>
using namespace std;


int main() {
    int m, i;
    cin >> m;
   
   
  
  
 for (i = 2; i <= int(sqrt(m)); i++)
        {

        
        if (m% i != 0)
        {
            continue;
        }
        cout << "第一个非1因子为：" << i << endl;
            cout << "此数非素数" << endl;
            return 0;
    }
    if (i> int(sqrt(m)))
    {


        cout << "此数为素数" << endl;
    }
    return 0;
}

