#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int arr[] = { 10, 20, 30, 40, 50 };
    for (int i = 0; i < sizeof(arr)/sizeof(arr[0]); i++) {
        // cout << arr[i] << endl;
    }
    try {
        int n;
        cout << "Enter a number between 0 and 4: ";
        cin >> n;
        if (n>4 || n<0) {
            throw "Invalid input";
        }
        cout << arr[n] << endl;
    }
    catch(const char * msg) {
        cout << msg << endl;
    }
    return 0;
}