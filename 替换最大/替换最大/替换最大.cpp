// 最大.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n;
	int a;

	while (cin >> n)
	{
		for (int i = 0; i < n; i++)
		{

			cin >> a;

			vector<int>v1(a);
			for (int i = 0; i < a; i++)
			{
				cin >> v1[i];

			}
			
			for (int i = 0; i < n; i++)
			{

				for (int j = 0; j < a - 1; j++) {
					vector<int>v2;
					v2 = v1;
					sort(v2.begin() + 1, v2.end());
					cout << v2.back() << " ";
					v1.erase(v1.begin());

				}
				cout << -1 << endl;

			}
		}


	}
	return 0;
}