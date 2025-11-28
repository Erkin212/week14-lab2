#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;
    try {
        if (num2 == 0) {
            throw "Division by zero!";
        }
        int result = num1 / num2;
        cout << result << endl;


    }
    catch (const char* msg) {
        cout << msg << endl;
    }
    return 0;
}