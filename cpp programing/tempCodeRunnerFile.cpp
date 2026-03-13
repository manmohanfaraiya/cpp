#include <iostream>
using namespace std;
// lenar search 
char smallestLetter(char arr[], int n, char target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] > target) {
            return arr[i];
        }
    }
    return arr[0]; // wrap-around case

    // time  = O(n);
}

char smalles( char arr[] , int n , int target){
   int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] > target) {
            high = mid - 1;   // left side search
        } else {
            low = mid + 1;    // right side search
        }
    }

    // low is the index of smallest element > target
    return arr[low % n];   


    }
      














int main() {
    int n;
    cout << "Enter number of characters: ";
    cin >> n;

    char arr[26];
    cout << "Enter characters (sorted): ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    char target;
    cout << "Enter target character: ";
    cin >> target;

    cout << "Smallest greater letter is: "
         << smalles(arr, n, target);

    return 0;
}
