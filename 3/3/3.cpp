// 扑克牌上桌吃饭.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
using namespace std;
int func(string);
int main()
{
	int n;

	while (cin >> n)
	{
		string s1;
		s1.resize(n);
		for (int i = 0; i < n; i++) {
			cin >> s1[i];
		}
		func(s1);
		cout << endl;
	}

}
int func(string a) {
	if (a.length() == 1)
	{
		cout << a[0];
		return 0;
	}

	else {
		swap(*a.begin(), *(a.end() - 1));
		cout << a[1];

		a.erase(1, 1);

		return func(a);
	}
}