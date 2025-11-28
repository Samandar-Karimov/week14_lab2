#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int a;
    cout << "enter a number:" << endl;
    cin >> a;
    try {
        if (a%2!=0) {
            throw "Error";
        }
        cout << "Even" << endl;
    }
    catch(const char * msg) {
        cout << msg << endl;
    }

    return 0;
}