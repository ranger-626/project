#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;  

    
    for (int i = 0; i < s.size(); i += 16) {
       
        int line = (i / 16) + 1;   
        int offset = line * 16;    
        
        cout << hex << setw(8) << setfill('0') << offset << dec;
        cout << "  "; 


        for (int j = 0; j < 16; j++) {
            if (i + j < s.size()) {
                cout << hex << setw(2) << setfill('0') << (int)s[i + j];
            }
            else {
                cout << "  "; 
            }
            cout << " ";  
        }
        cout << " "; 


       
        for (int j = 0; j < 16 && i + j < s.size(); j++) {
            cout << s[i + j];
        }
        cout << endl;
    }
    return 0;
}