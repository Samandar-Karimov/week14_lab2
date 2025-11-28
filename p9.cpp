#include <iostream>
#include <fstream>
using namespace std;
void testFunction() {
    throw "Error";
}
int main() {
    try {
        testFunction();
    }
    catch(const char * msg) {
        cout << "Caught in main: " <<msg << endl;
    }

    return 0;
}