#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {         // row loop
        for (int j = 0; j < n; j++) {     // column loop
            if (i == j || i + j == n - 1) { // dono diagonals
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl; // har row ke baad line break
    }

    return 0;
}
