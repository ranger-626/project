// 象棋.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;
int func(int,int,int,int);
int main()
{
	int x, y, c1, d1;
	long long int sum;

	
	while (cin>>x>>y>>c1>>d1)
	{
		if (x > 20 || x < 1 || y>20 || y < 1 || c1 < 0 || c1>20 || d1 < 0 || d1>20) {
			return 0;
	}
		else sum = func(x,y,c1,d1);
		
		cout << sum << endl;
	}
	return 0;
    
}
int func(int a, int b, int c, int d){ 
	
	int l = 0, r = 0;
	if(a == 0 && b == 0)
	{

		
		return 1;
	}
	
	if ((a == c - 2) && (b == d - 1) || (a == c - 2) && (b == d + 1) || (a == c - 1) && (b == d - 2) || (a == c - 1) && (b == d + 2) || (a == c - 2) && (b == d - 1) || (a == c - 2) && (b == d - 1) || (a == c + 2) && (b == d - 1) || (a == c + 2) && (b == d + 1) || (a == c + 1) && (b == d - 2) || (a == c + 1) && (b == d + 2) || (a == c) && (b == d))
	{
		return 0;
	}
	else
	{
		
		if (a > 0) {
			l= func(a - 1, b, c, d);
		
		}
		if (b > 0) {
			r= func(a, b - 1, c, d);
		}
		
	}
	return l + r;
}
