// ConsoleApplication25.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
using namespace std;
int main()
{
    string s0,s1;
	cin >> s0;
	while (cin>>s1)
	{
		
		
		if (s1 == "ADD") {
			string s2;
			int x;
			cin >> s2 >> x;
			s0.insert(x+1, s2);
			cout << s0 << endl;
		}
		if (s1=="DEL")
		{
			int x, y;
			cin >> x >> y;
			s0.erase(x, y);
			cout << s0 << endl;
		}
		if (s1 == "SER") {
			string s2;
			int x;
			cin >> s2;
			x = s0.find(s2);
			cout << x<< endl;
		}
		if (s1 == "CHA")
		{
			string s2;
			int x;
			cin >> s2>> x;
			s0.replace(x, s2.size(), s2);
			cout << s0 << endl;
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
