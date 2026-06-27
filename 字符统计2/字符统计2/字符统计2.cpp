// 字符统计2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
#include<vector>
#include<cctype>
#include<algorithm>
using namespace std;
int main()
{
    string s1;
	string s2;
	string s3;
	while (getline(cin,s1))
	{
		transform(s1.begin(), s1.end(), s1.begin(), ::tolower);
		int i;
		s2 = s1;
		
		
		vector<int>sum(s1.size(), 1);
		int a = s1.size();
		
		for (int j=0;j<a;j++)
		{
			
			s3 = s1;
			while ((s3.find(s3[j], j+1) != string::npos)&&(j!=s3.size()-1)&&isalpha(s3[j]))
			{
				i = s3.find(s3[j], j+1);
				sum[j] += 1;
				s3.erase(j, i-j);
			}
			
		
		}
		vector<int>sum2(s1.size());
		sum2 = sum;
		sort(sum.begin(), sum.end());
		string forsum;
		for (int k=0;k<s1.size();k++)
		{
			if (sum2[k]==sum[s1.size()-1])
			{
				forsum.push_back(s2[k]);
			}
		}
		sort(forsum.begin(), forsum.end());
		cout << forsum[0] << " " << sum[s1.size() - 1] << endl;
		
	}
	return 0;
}


