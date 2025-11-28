#include <iostream>
#include <fstream>
using namespace std;
int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;
    try {
        if (s.length() > 10) {
            throw "Too long";
        }
        cout << s << endl;
    }
    catch(const char * msg) {
        cout << msg << endl;
    }
    return 0;
}