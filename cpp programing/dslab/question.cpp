#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Enter value at index " << i << ": ";
        cin >> arr[i];  // FIXED: arr[i] instead of arr[n]
    }

    int target;
    cout << "Enter the value of target: ";
    cin >> target;

    bool found = false;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                cout << "Pair found: (" << arr[i] << ", " << arr[j] << ")" << endl;
                found = true;
                break; // breaks inner loop
            }
        }
        if (found) break; // breaks outer loop if pair found
    }

    if (!found) {
        cout << "No pair found with given target sum." << endl;
    }

    return 0;
}








