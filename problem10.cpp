#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    try {
        if (n == 0) {
            throw "Error!";
        }
        cout << "No Error!";
    }
    catch (const char *msg) {
        cout << msg << "\n";
    }

    cout << "\nDone!" << endl;

    return 0;

}