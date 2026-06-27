


#include <iostream>
#include<vector>
#include<algorithm>
#include<iomanip>
struct water
{
	double t;
	int v;
};
using namespace std;
int main()
{
	int n;
	double t;
	double get1 = 0;
	double wait = 0;
	while (cin >> n)
	{
		vector<water>a(n);
		for (int i = 0; i < n; i++)
		{
			cin >> a[i].t;
			a[i].v = i;
		}
		sort(a.begin(), a.end(), [](water a, water b) {
			if (a.t != b.t)
			{
				return a.t < b.t;
			}
			else
			{
				if (a.t == b.t)
				{
					return a.v < b.v;
				}
			}

			});

		for (int i = 0; i < n; i++)
		{
			get1 += wait;
			cout << a[i].v+1 << " ";
			wait += a[i].t;
		}
		
		cout << endl;
		cout << fixed << setprecision(2) << get1 / n<< endl;
	}
}