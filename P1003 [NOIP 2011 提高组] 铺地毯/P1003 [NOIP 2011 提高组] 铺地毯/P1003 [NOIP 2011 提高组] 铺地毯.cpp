// P1003 [NOIP 2011 提高组] 铺地毯.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>
#include<utility>

using namespace std;
vector<vector<pair<int, int>>> func1(int x,int y , int l, int h) {
	vector<vector<pair<int, int>>>a(h, vector<pair<int, int>>(l));
	for (int i = 0; i < h; i++)
	{
		for (int j = 0; j < l; j++) {
			a[i][j].first = x + j;
			a[i][j].second = y + i;
		} 
	}
	return a;
}
int main()
{
	int n;
	
	while (cin >> n)
	{
		bool c = false;

		vector<vector<vector<pair<int, int>>>> a(n);
		int x0, y0, x1, y1;
		int l, h;
		for (int i = 0; i < n; i++)
		{
			cin >> x0 >> y0 >> l >> h;

			a[i] = func1(x0, y0, l, h);
		}
		cin >> x1 >> y1;
		for (int i = n - 1; i >= 0; i--)
		{
			for (const auto& row : a[i])
			{
				if (c)
				{
					break;
				}
				for (const auto& p:row) {
					if (c)
					{
						break;
					}
					if (x1 == p.first && y1 == p.second)
					{
						cout << i + 1<<endl;
						c = true;
						break;
					}
					
				}
				
			}



		}
		if (!c)
		{
			cout << -1 << endl;
		}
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
