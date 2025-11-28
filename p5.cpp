#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream my_file("data.txt");
    try {
        if (!my_file.is_open()) {
            throw "File not found";
        }
        int first;
        my_file >> first;
        if (my_file.fail()) {
            throw "File does not contain an integer";
        }
        cout << "First integer is: " << first << endl;
    }
    catch(const char * msg) {
        cout << msg << endl;
    }
    my_file.close();
    return 0;
}