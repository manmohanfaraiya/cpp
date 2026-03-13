#include <iostream>
using namespace std;

int main() {
    char names[3][50]; // 3 strings, max 49 characters each

    cout << "Enter 3 names: " << endl;
    for (int i = 0; i < 3; i++) {
        cin.getline(names[i], 50); // ek ek string input
    }

    cout << "\nYou entered:" << endl;
    for (int i = 0; i < 3; i++) {
        cout << names[i] << endl;
    }
}
