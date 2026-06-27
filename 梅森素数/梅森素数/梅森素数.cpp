// 梅森素数.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;
int func(int);

int main()
{
	bool isFirst = true;
    int n, m, j,sum;
	
	while (cin>>n>>m)
	{
		sum = 0;
		bool isFirst = true;
		
		for (int a = n; a <= m; a++) {
			
			
			if (func(a+1))
			{
				j = 1;
				for (int i = 3; i*i <=a; i+=2) {
					if (a % i == 0)
					{
						
						j = 0;
						break;
					}
					else
					{
						
						continue;
					}
				}
				if (j == 1)
				{
					if (isFirst) {
						cout << a ;
						sum += 1;
						isFirst = false;
					}
					else
					{
						sum += 1;
						cout << " " << a;
					}
				
				}	
				
			}
			else
			{
				continue;
			}
			
		
		}
		if (sum==0)
		{
			cout << -1;
		}
		cout << endl;
	}

	return 0;
}
int func(int b) {
	
	if (b==1)
	{
		return 1;
	}
	if (b%2==0)
	{
		
		return func((b / 2));
	}
	else
	{
		return 0;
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
