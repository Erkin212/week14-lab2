#include <iostream>
#include <fstream>
using namespace std;

int main () {
    ifstream file ("data.txt");

    try {
        if (!file.is_open()) {
            throw "File not found!";
        }

        int x;
        file >> x;
        cout << x << endl;
    }
    catch (const char* msg) {
        file.close();
        cout << msg << endl;
    }

    file.close();

    return 0;

}