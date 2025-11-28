#include <iostream>
using namespace std;

void func() {
    throw "Error!";
}
int main() {
    try {
        func();
    }
    catch (const char *msg) {
        cout << "Caught in main: " << msg << endl;
    }
    return 0;
}