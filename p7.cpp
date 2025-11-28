#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int a;
    cout << "enter a number:" << endl;
    cin >> a;
    try {
        if (a==0) {
            throw 0;
        }
        if (a<0) {
            throw "Negative number";
        }
        cout << "Valid" << endl;
    }
    catch(const char * msg) {
        cout << msg << endl;
    }
    catch (int exc) {
        cout << exc << endl;
    }
    return 0;
}