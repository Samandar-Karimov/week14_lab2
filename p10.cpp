#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int x;
    cout << "Enter an integer: ";
    cin >> x;
    try {
       if (x==0) {
           throw "Done";
       }
        cout << "Done!" << endl;
    }
    catch(int a) {
        cout << a << endl;
    }
    catch(const char * msg) {
        cout << msg << endl;
    }

    return 0;
}