// 9c.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<vector>
#include<string>
using namespace std;
class  Employee
{
public:
	Employee(int s) {
		size = s;
		v = new int[size]();

	}
	Employee(vector<int>& a, int s) {
		size = s;
		v = new int[size];
		for (int i = 0; i < s; i++)
		{
			v[i] = a[i];
		}

	};
	Employee(const Employee& other) {
		size = other.size;
		v = new int[size];
		for (int i = 0; i < size; i++) {
			v[i] = other.v[i];
		}
	}
	~Employee() {
		delete[]v;
	};


	Employee operator+(Employee b) {
		Employee temp(size);
		for (int i = 0; i < size; i++)
		{
			temp.v[i] = v[i] + b.v[i];
		}
		return temp;
	}
	int operator*(Employee b) {
		int temp = 0;
		for (int i = 0; i < size; i++)
		{
			temp += v[i] * b.v[i];
		}
		return temp;
	}
	Employee operator-(Employee b) {
		Employee temp(size);
		for (int i = 0; i < size; i++)
		{
			temp.v[i] = v[i] - b.v[i];
		}
		return temp;
	}
	friend ostream& operator<<(ostream& output, const Employee& a);
private:
	int* v;
	int size;

};

ostream& operator<<(ostream& output, const Employee& a) {
	for (int i = 0; i < a.size; i++)
	{
		output << a.v[i] << " ";
	}
	return output;
}

int main()
{
	char t;
	int s;
	while (cin >> t) {
		cin >> s;
		vector<int>a;
		for (int i = 0; i < s; i++)
		{
			int x = 0;
			cin >> x;
			a.push_back(x);
		}
		Employee v1(a, s);
		a.clear();
		for (int i = 0; i < s; i++)
		{
			int x = 0;
			cin >> x;
			a.push_back(x);
		}
		Employee v2(a, s);
		if(t=='+')
		cout << v1 + v2 << endl;
		if(t=='-')
		cout << v1 - v2 << endl;
		if(t=='*')
		cout << v1 * v2 << endl;


	}
}