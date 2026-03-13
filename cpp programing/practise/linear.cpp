#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int a[n];
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "The array is: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    int key;
    cout << "\nEnter the element to be searched: ";
    cin >> key;

    bool found = false;
    for (int i = 0 ; i < n; i++) {
        if (a[i] == key) {
            cout << "Element found at index: " << i << endl;
            found = true;
            break; // Exit after first match
        }
    }

    if (found) {
        cout << "Element key is present." << endl;
    } else {
        cout << "Element key is not present." << endl;
    }

    return 0;
}
