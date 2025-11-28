#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int a;
    cout << "enter a number:" << endl;
    cin >> a;
    try {
        if (a>100) {
            throw "Error: ";
        }
        cout << a << endl;
    }
    catch(const char * msg) {
        cout << msg << endl;
    }
    return 0;
}