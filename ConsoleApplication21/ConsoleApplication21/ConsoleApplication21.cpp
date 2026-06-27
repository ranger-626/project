// ConsoleApplication21.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

#include<string>
using namespace std;
int func(string s1) {
	string s2 = s1;
	if (s2.empty()||s2.size()==1)
	{
		cout << "YES" << endl;
		return 0;
	}
	if (s2[0]==s2[s2.size()-1])
	{
		s2.erase(s2.size() - 1);
		
			s2.erase(0);
		
		return func(s2);
	}
	else
	{
		cout << "NO" << endl;
		return 0;
	}
	s2.clear();
}
int main()
{
    string s1;
	while (cin>>s1)
	{
		func(s1);
		s1.clear();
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
