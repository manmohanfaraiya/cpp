#include <iostream>
using namespace std;

int main() {
    int n, pos;

    cout << "Enter the size of array: ";
    cin >> n;

    double arr[n];

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; ++i) {
        cout << "Element " << i << ": ";
        cin >> arr[i];
    }

    cout << "Enter the index (POS) to find its address (0 to " << n - 1 << "): ";
    cin >> pos;

    if (pos < 0 || pos >= n) {
        cout << "Invalid index!\n";
    } else {
        cout << "Address of element at index " << pos << ": " << (void*)&arr[pos] << endl;
        cout << "Value at that address: " << arr[pos] << endl;
    }

    return 0;
}
