// 扑克牌上桌吃饭.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
#include<vector>
using namespace std;
int func(vector<string>a);
int main()
{
	int n;

	while (cin >> n)
	{
		vector<string> s1;
		s1.resize(n);
		for (int i = 0; i < n; i++) {
			cin >> s1[i];
		}
		func(s1);
		
	}
	return 0;
}
int func(vector<string>a) {
	if (a.size() == 1)
	{	
		cout << a[0]<<endl;
		return 0;
	}

	else {
		string first = a[0];
		a.erase(a.begin());
		a.push_back(first);
		cout << a[0]<<" ";

		a.erase(a.begin());

		return func(a);
	}
}