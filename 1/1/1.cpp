/// ConsoleApplication3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<string>
#include<vector>

using namespace std;

int func(string s1)
{
  
    string s2 = s1;
    int m = s1.size() - 1;
    if (s1.size() == 1)
    {
        return 1;
    }
    if (s1.empty())
    {
        return 1;
    }
    if (s1[0] == s1[m])
    {
        s2.erase(m,1);
        s2.erase(0,1);
        return func(s2);
    }
    else
    {
        return 0;
    }
}

int main()
{
    int n;
    
    while (cin >> n) {
        cin.ignore();
        int sum = n;
        string s1;
        getline(cin, s1);
        string s2;
        
        string si = "MK";
        s2 = s1;
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                string s3 = s1.substr(i, j - i + 1);
                sum += func(s3);
            }
        }
      
        
        vector<size_t> g_indices;
        size_t pos = s2.find('G');
        while (pos != string::npos) {
            g_indices.push_back(pos);
            pos = s2.find('G', pos + 1); 
        }

        
        int m = g_indices.size();
        long long total_combinations = (1LL <<m );
        for (long long i = 0; i < total_combinations; ++i) 
        {

            
            string temp_str = s2;

           for (int j = m - 1; j >= 0; --j) {

           
                if ((i >> j) & 1) {
                    

                   
                    size_t pos_to_replace = g_indices[j];

                    
                    temp_str.erase(pos_to_replace, 1);
                    temp_str.insert(pos_to_replace, si);
                }
                for (int q = 0; q < temp_str.size()-1; q++)
                {
                    for (int w = q + 1; w < temp_str.size(); w++)
                    {
                        string s4 = temp_str.substr(q, w - q + 1);
                        sum += func(s4);
                    }
                }
            
            }
            
            
            
        }
        cout << sum << endl;
       
       
       
    }
    
}