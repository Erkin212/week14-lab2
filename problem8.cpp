#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    try {
        if ( num%2 == 0) {
            throw "Even!";
        }
        else {
            throw "Odd!";
        }
    }
    catch (const char *msg) {
        cout << msg << endl;
    }
    return 0;
}