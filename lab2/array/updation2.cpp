#include <iostream>
using namespace std;

// Linear Search Function
int searchElement(int arr[], int n, int key) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == key)
            return i;   // index return
    }
    return -1;  // not found
}

// Update Function
void updateElement(int arr[], int index, int newValue) {
    arr[index] = newValue;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int oldValue, newValue;

    cout << "\nEnter value to search & update: ";
    cin >> oldValue;

    cout << "Enter new value: ";
    cin >> newValue;

    // Step 1: Search the element
    int index = searchElement(arr, n, oldValue);

    if(index != -1) {
        // Step 2: Update the found element
        updateElement(arr, index, newValue);

        cout << "\nUpdated Array:\n";
        for(int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
    }
    else {
        cout << "\nElement NOT FOUND, cannot update!";
    }

    return 0;
}
