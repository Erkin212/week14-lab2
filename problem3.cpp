#include <iostream>
using namespace std;
int main () {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    try {
        if (num < 0) {
            throw "Negative values not allowed!";
        }
        cout << num*num << endl;

    }
    catch (const char* msg) {
        cout << msg << endl;
    }
    return 0;
}