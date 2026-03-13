#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        // spaces
        for (int j = 0; j < i; j++) {
            cout << "  "; // 2 spaces for alignment
        }
        // stars
        for (int k = n - i ; k> 0; k--) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}
