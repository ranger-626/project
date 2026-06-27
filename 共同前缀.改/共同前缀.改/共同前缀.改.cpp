#include <iostream>
#include<string>
#include <algorithm>
using namespace std;
int main()
{
    string s1;
    string s2;
    while (cin >> s1 >> s2) {

        int sum = 0;

        for (int i = 0; i < min(s1.length(), s2.length()); i++) {
            if (s1[i] == s2[i])
            {
                sum += 1;
                cout << s1[i];
            }
            else
            {
                break;
            }
        }
        if (sum == 0)
        {
            cout << -1;
        }
        cout << endl;
    }
    return 0;
}