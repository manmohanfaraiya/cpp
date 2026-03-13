#include<iostream>
using namespace std;
int binarySearch(int arr[], int n, int key) {
    int start = 0;
    int end = n - 1;

    while(start <= end) {
        int mid = (start + end) / 2;

        if(arr[mid] == key) {
            return mid; 
        }
        else if(key > arr[mid]) {
            start = mid + 1; 
        }
        else {
            end = mid - 1; 
        }
    }
    return -1;
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[100];
    cout << "Enter sorted array elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int key;
    cout << "Enter key to search: ";
    cin >> key;

    int index = binarySearch(arr, n, key);

    if(index == -1) {
        cout << "Element not found!";
    } else {
        cout << "Element found at index: " << index;
    }

    return 0;
}
