#include <iostream>
#include<vector>
using namespace std;

int main() {
    vector<int>inputs;
    int n;


    while (cin >> n) {
        inputs.push_back(n);
    }
    if (n>=65536||n<=1)
    {
        return 0;

    }
    for (int original_n : inputs) {
        int current_n = original_n;
        while (current_n % 2 == 0) {
            cout << 2 << endl;
            current_n /= 2;
        }


        for (int i = 3; i * i <= n; i += 2) {
            while (current_n % i == 0) {
                cout << i << endl;
                current_n /= i;
            }
        }

        if (current_n > 2) {
            cout << current_n << endl;
        }
    }
    return 0;
}

