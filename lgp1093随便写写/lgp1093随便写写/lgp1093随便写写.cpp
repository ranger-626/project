// lgp1093随便写写.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<algorithm>
#include<vector>
using namespace std;

struct R
{
	int b;
	int ch;
	int ma;
	int en;
	int score;
	


};
int main()
{
    int n;
	cin >> n;
	
		vector<R>a(n);
		for (int i = 0; i < n; i++)
		{
			cin >> a[i].ch >> a[i].ma >> a[i].en;
			a[i].score = a[i].ch + a[i].ma + a[i].en;
			a[i].b = i + 1;
		}
		sort(a.begin(), a.end(), [](R a, R b) {
			if (a.score != b.score)
			{
				return a.score > b.score;
			}
			else
			{
				if (a.ch != b.ch)
				{
					return a.ch > b.ch;
				}
				else
				{
					return a.b < b.b;
				}
			}
			});
		for (int i = 0; i < 5; i++)
		{
			cout << a[i].b<<" " << a[i].score << endl;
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
