#include <iostream>
using namespace std;

int main () {
    int arr[]={10,20,30,40,50};
    int index;
    cout << "Enter the index of number: ";
    cin >> index;

    try {
        if (index > 4 || index < 0) {
            throw "out of range!";
        }
        cout << arr[index] << endl;

    }
    catch (const char* msg) {
        cout << msg << endl;
    }
    return 0;
}