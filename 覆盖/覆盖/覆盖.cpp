


#include <iostream>
#include<vector>
#include<algorithm>
#include<iomanip>
struct len
{
	int s;
	int o;
};
using namespace std;
int main()
{
	int n;
	while (cin >> n)
	{
		int b = n;
		
		vector<len>t(n);
		for (int i = 0; i < n; i++)
		{
			cin >> t[i].s;
			cin >> t[i].o;
		}
		sort(t.begin(), t.end(), [](len a, len b) {
			if (a.s != b.s)
			{
				return a.s < b.s;
			}
			else
			{
				return a.o < b.o;
				//应该不会有完全相同的数据吧
			}
			});
		
		while (t.size()>=2)
		{

		
		
			if (t[0].o >= t[1].o) {
				t.erase(t.begin());
				b--;
				continue;	
			}
			if (t[1].s < t[0].o && t[1].o >t[0].o) //这里判断还是写完全写确切一些好？,md突然想到会不会有很极端的，连着几个连在一起的，那判断会不会有影响？我已经先排好了，问题应该不大吧？
			{														//首次优化：循环逻辑从for到while，不过应该是一样的，因为循环的次数不变，看来是erase太耗时了
				t.erase(t.begin() + 1);
				b--;
				
				continue;
			}
			if (t[0].o <= t[1].s)
			{
				t.erase(t.begin());
				continue;
			}
		}
		cout << b << endl;
	}
}
