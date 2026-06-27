#include <iostream>
#include <string>
#include <cctype> 
#include<algorithm>// 用于isalpha函数
using namespace std;
int judge(string s) {
	
	if (isalpha(s[0]))
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
void func1(string &s1) {
	transform(s1.begin(), s1.end(),s1.begin(),::tolower);
	int sum = 0;
	for (char c : s1)
	{
		if (c!='@')
		{
			sum += 1;
		}
		else
		{
			break;
		}
	}
	cout << s1[0];
	for (int i = 1; i <6 ; i++)
	{
		cout<<"*";
	}
	cout << s1[sum - 1];
	for( ; sum <s1.size(); sum++)
	{
		cout << s1[sum];
	}
	cout << endl;
}
void func0(string &s1) {
	int sum = 0;
	for (char c : s1)
	{
		if (isdigit(c))
		{
			sum += 1;
		}
	}
	if (sum == 13)
	{
		cout << "+***-***-***-";
	}
	if (sum==12)
	{
		cout << "+**-***-***-";
	}
	if (sum==11)
	{
		cout << "+*-***-***-";
	}
	if (sum==10)
	{
		cout << "***-***-";
	}
	string s2;
	int a = 0;
	for (int i = s1.size()-1;a<4 ; i--)
	{
		if (isdigit(s1[i]))
		{
			s2+=s1[i];
			a++;
		}
	}
	for (int i = s2.size() - 1; i>=0; i--)
	{
		cout << s2[i];
	}
	cout << endl;
}
int main() {
	string s1;
	int n;
	while (cin >> n) 
	{
		cin.ignore();
		for (int i = 0; i < n; i++)
		{
			getline(cin, s1);
			if (judge(s1))
			{
				func1(s1);
			}
			else
			{
				func0(s1);
			}
		}
		
	}
	return 0;
}
