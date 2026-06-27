// 金币.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>
#include<algorithm>
#include<iomanip>
struct coin
{
	double m;
	double v;
};
using namespace std;
int main()
{
	int n;
	double t;
	double get1=0;
	while (cin>>n>>t)
	{
		vector<coin>a(n);
		for (int i = 0; i < n; i++)
		{
			cin >> a[i].m;
			cin >> a[i].v;
		}
		sort(a.begin(), a.end(), [](coin a, coin b) {
			return (a.v / a.m) >= (b.v / b.m);

			});
		
			for (int i = 0; i < n; i++)
			{
				if (t >= a[i].m) {
					get1 += a[i].v;
					t = t - a[i].m;
				}
				else
				{
					get1 += a[i].v * (t / a[i].m);
					t = 0;
					break;
				}
			}
			
		
		cout<<fixed<<setprecision(2) << get1 << endl;
	}
	//服了，刚开始加了一个没意义甚至会导致错误的外循环条件判断；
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
