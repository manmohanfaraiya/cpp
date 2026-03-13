#include<iostream>
using namespace std;

bool trionicArray(int arr[], int n) {
    if (n < 3) return false;

    int i = 1;

    // 1️⃣ strictly increasing
    while (i < n && arr[i] > arr[i - 1]) {
        i++;
    }
    if (i == 1 || i == n) return false;

    // 2️⃣ strictly decreasing
    while (i < n && arr[i] < arr[i - 1]) {
        i++;
    }
    if (i == n) return false;

    // 3️⃣ strictly increasing
    while (i < n && arr[i] > arr[i - 1]) {
        i++;
    }

    return i == n;
}

int main() {
    int n;
    cout << "Enter value of n: ";
    cin >> n;

    int arr[1000];
    for (int i = 0; i < n; i++) {
        cout << "Enter element at index " << i << ": ";
        cin >> arr[i];
    }

    if (trionicArray(arr, n)) {
        cout << "It is a Trionic Array\n";
    } else {
        cout << "It is NOT a Trionic Array\n";
    }

    return 0;
}
