#include <iostream>
#include <fstream>
using namespace std;
int main() {
    try {
        int n;
        cout << "Enter a number: ";
        cin >> n;
        if (n<0) {
            throw "Invalid input";
        }
        cout << n*n << endl;
    }
    catch(const char * msg) {
        cout << msg << endl;
    }
    return 0;
}