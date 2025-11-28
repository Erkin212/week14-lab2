#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    try {
        if (num > 100) {
            throw "Error: ";
        }

        cout << num << endl;
    }
    catch (const char* msg) {
        cout << msg << num << endl;
    }
}