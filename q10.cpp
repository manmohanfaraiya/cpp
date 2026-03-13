#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];   // array sorted hona chahiye
    }

    


    int key;
    cin >> key;
    int low = 0, high = n - 1;
    int mid;
    bool found = false;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] == key) {
            cout << "Element found at index " << mid;
            found = true;
            break;
        }
        else if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (!found) {
        cout << "Element not found";
    }

    return 0;
}
