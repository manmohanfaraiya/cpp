#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of the array: ";
    cin >> n;

    int arr[n];

    // Input array elements
    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Find the maximum element in the array
    int maxElement = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxElement) {
            maxElement = arr[i];
        }
    }

    cout << "\nPairs with sum less than maximum element (" << maxElement << "):\n";

    // Find and print pairs
    bool found = false;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            int sum = arr[i] + arr[j];
            if (sum < maxElement) {
                cout << "(" << arr[i] << ", " << arr[j] << ") => Sum = " << sum << endl;
                found = true;
            }
        }
    }

    if (!found) {
        cout << "No such pairs found.\n";
    }

    return 0;
}
