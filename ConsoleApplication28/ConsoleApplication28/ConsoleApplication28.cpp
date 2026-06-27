// ConsoleApplication28.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
using namespace std;
int main()
{
    string s1;
	while (cin>>s1)
	{
		
		int k;
		int p = 0;
		
		string s2;
		cin >> k;
		
		int c = k;
		int len = s1.size();
		for (int i = 0; i < len-k; i++)
		{
			int j = 0;
			string s3 = s1.substr(p, c - p + 1);
			while (j<10)
			{	
				
				int x = s3.find(j + '0');
				if (x!=string::npos)
				{
					s2 += s3[x];
					p += x + 1;
					c++;
					break;
				}
				else
				{
					j++;
				}

			}
			
		}
		
		while (s2[0]=='0'&&s2.size()>=2)
		{
			s2.erase(0,1);
		}
		for (char i:s2)
		{
			
			cout << i;
			

		}
		cout << endl;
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
