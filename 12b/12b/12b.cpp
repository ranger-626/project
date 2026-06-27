#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    bool in_block = false;

    while (getline(cin, line)) {
        string output;

        for (int i = 0; i < line.size(); ++i) {
            if (in_block) {
               
                if (i + 1 < line.size() && line[i] == '*' && line[i + 1] == '/') {
                    in_block = false;
                    i++;
                }
            }
            else {
                
                if (i + 1 < line.size() && line[i] == '/' && line[i + 1] == '/') {
                    break;
                }
                
                else if (i + 1 < line.size() && line[i] == '/' && line[i + 1] == '*') {
                    in_block = true;
                    i++;
                }
              
                else {
                    output += line[i];
                }
            }
        }

        if (line != "" && output == "")
            continue;
        cout << output << endl;
    }

    return 0;
}