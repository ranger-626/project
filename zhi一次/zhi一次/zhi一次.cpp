// zhi一次.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>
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
				for (int i = 0; i < a; i++)
				{
					int sum = 0;
					for (int j = 0; j < a; j++) {

						if (v1[i] == v1[j])
						{
							sum += 0;
						}
						else
						{
							sum += 1;

						}
					}
					if (sum == (a - 1))
					{
						cout << v1[i] << endl;
					}

				}
			}
		

	}
	return 0;
}