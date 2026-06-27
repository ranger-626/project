// oj5.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>
using namespace std;
vector<int>x(1000);
int count(int a, int b, int c, int d,int n,int m) {
	
	
	if (a<0||a>=m||b<0||b>=n)
	{
		return 0;
	}
	if (a==c&&b==d)
	{
		return 1;
		x.push_back(count(a, b, c, d, m, n));
	}
	else
	{
		
		 count(a - 2, b - 1, c, d,m,n);
		 count(a + 2, b - 1, c, d,m,n);
		 count(a - 2, b + 1, c, d,m,n);
		 count(a + 2, b + 1, c, d, m, n);
		 count(a - 1, b - 2, c, d, m, n);
		 count(a + 1, b - 2, c, d, m, n);
		 count(a - 1, b + 2, c, d, m, n);
		 count(a + 1, b + 2, c, d, m, n);
	}
}
int main()
{
    int k;
	while (cin>>k)
	{
		for (int i = 0; i < k; i++) {
			int m, n;
			cin >> m >> n;
			int a, b, c, d;
			cin >> a >> b >> c >> d;
			count (a,  b,  c,  d, m, n);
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
