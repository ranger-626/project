// 乒乓球.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
using namespace std;
void for11(string s1) {
	int a = 0;
	int b = 0;
	
	string s3;
	if (s1.empty())
	{
		return;
	}
	for (int i = 0; i < s1.size(); i++)
	{
		
		if (s1[i] == 'W') {
			a++;
		}
		if (s1[i]=='L')
		{
			b++;

		}
		if (i == s1.size() - 1)
		{
			cout << a << ":" << b << endl;
			return;
		}
		if (a==11&&b<=9||b==11&&a<=9)
		{
			cout << a << ":" << b << endl;
			s3.clear();
			for (int j = 0; j+i+1<s1.size(); j++)
			{
				s3+= s1[j + i + 1];
			}
			return for11(s3);
			
		}
		if (a==10&&b==10)
		{
			for (int i = 20; i <s1.size(); i++)
			{
				if (s1[i] == 'W') {
					a++;
				}
				if (s1[i] == 'L')
				{
					b++;

				}
				if (a == b + 2 || b == a + 2) {
					cout << a << ":" << b << endl;
				}
				s3.clear();
				for (int j = 0; j + i + 1 < s1.size(); j++)
				{
					s3 += s1[j + i + 1];
				}
				return for11(s3);
			}
			
			
		}

	}
}
void for21(string s1) {
	int a = 0;
	int b = 0;
	
	string s3;
	if (s1.empty())
	{
		return;
	}
	for (int i = 0; i < s1.size(); i++)
	{

		if (s1[i] == 'W') {
			a++;
		}
		if (s1[i] == 'L')
		{
			b++;

		}
		if (i == s1.size() - 1)
		{
			cout << a << ":" << b << endl;
			return;
		}
		if (a == 21 && b <= 19 || b == 21 && a <= 19)
		{
			cout << a << ":" << b << endl;
			s3.clear();
			for (int j = 0; j + i + 1 < s1.size(); j++)
			{
				s3 += s1[j + i + 1];
			}
			return for21(s3);

		}
		if (a == 20 && b == 20)
		{
			for (int i = 40; i < s1.size(); i++)
			{
				if (s1[i] == 'W') {
					a++;
				}
				if (s1[i] == 'L')
				{
					b++;

				}
				if (a == b + 2 || b == a + 2) {
					cout << a << ":" << b << endl;
				}
				s3.clear();
				for (int j = 0; j + i + 1 < s1.size(); j++)
				{
					s3 += s1[j + i + 1];
				}
				return for21(s3);
			}


		}

	}
}
int main()
{
    string s1;
	char c;

	while (cin>>c)
	{
		if (c != 'E')
		{
			s1 += c;
		}
		else
		{
			if (c=='E')
			{
				break;
			}
		}
	}
	for11(s1);
	cout << endl;
	for21(s1);
		
		
	return 0;
	
	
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
