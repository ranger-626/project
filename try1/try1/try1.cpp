#include<iostream>
using namespace std;

int main() {
    int s, i;

    i = 1;

    s = 0;
loop:
    if (i <= 100)
    {
        s += i;
        i++;
        cout << "这次是" << i << endl;
        goto loop;
    }
    else printf("ok");
}