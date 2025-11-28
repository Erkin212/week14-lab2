#include <iostream>
using namespace std;

int main () {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    try {
        if (num == 0) {
            throw 0;
        }
        else if (num < 0) {
            throw "Negative number!";
        }
        else {
            cout << "Valid!" << endl;
        }
    }
    catch (int ) {
        cout << "Zero!" << endl;
    }
    catch (const char* msg) {
        cout << msg << endl;
    }
    return 0;
}