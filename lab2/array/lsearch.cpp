#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "enter the size ";
    cin >> n;

    int arr[100];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int key;
    cout << "enter the key: ";
    cin >> key;

    bool found = false;

    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            found = true;
            cout << "Element found at index " << i << endl;
            break;          // very important
        }
    }

    if(!found) {   // means found == false
        cout << "Element not found";
    }

    return 0;
}

