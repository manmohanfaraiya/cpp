#include<iostream>
using namespace std;

// 1️⃣ Insert at beginning
void insertAtbeg(int arr[] , int &n ,int x){
    for(int i = n; i > 0; i--) {
        arr[i] = arr[i-1];
    }
    arr[0] = x;
    n++;
}

// 2️⃣ Insert at end
void insertatend(int arr[] , int &n , int x ){
    arr[n] = x;
    n++;
}

// 3️⃣ Insert in sorted array
void insertInSorted(int arr[], int &n, int x) {
    int i = n - 1;

    while(i >= 0 && arr[i] > x) {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = x;
    n++;
}

// 4️⃣ Insert at any position
void insertAtPosition(int arr[], int &n, int x, int pos) {

    if(pos < 0 || pos > n) {
        cout << "Invalid Position!\n";
        return;
    }

    for(int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = x;
    n++;
}

// Print array
void printArray(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {

    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[100];

    cout << "Enter array elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int value;
    cout << "Enter value to insert: ";
    cin >> value;

    int pos;
    cout << "Enter position (0 to " << n << "): ";
    cin >> pos;

    // Copies
    int arr1[100], arr2[100], arr3[100], arr4[100];
    int n1 = n, n2 = n, n3 = n, n4 = n;

    for(int i = 0; i < n; i++) {
        arr1[i] = arr[i];
        arr2[i] = arr[i];
        arr3[i] = arr[i];
        arr4[i] = arr[i];
    }

    // 1️⃣ Insert at beginning
    insertAtbeg(arr1, n1, value);
    cout << "\nAfter inserting at beginning:\n";
    printArray(arr1, n1);

    // 2️⃣ Insert at end
    insertatend(arr2, n2, value);
    cout << "\nAfter inserting at end:\n";
    printArray(arr2, n2);

    // 3️⃣ Insert in sorted
    insertInSorted(arr3, n3, value);
    cout << "\nAfter inserting in sorted array:\n";
    printArray(arr3, n3);

    // 4️⃣ Insert at position
    insertAtPosition(arr4, n4, value, pos);
    cout << "\nAfter inserting at position " << pos << ":\n";
    printArray(arr4, n4);


    return 0 ;

}