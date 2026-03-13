#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    // input
    for(int i = 0; i < n; i++){
        cout << "Enter value: ";
        cin >> arr[i];
    }

    // output
    cout << "The array: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    // searching
    int key;
    cout << "\nEnter the key: ";
    cin >> key;

    bool found = false;

    for(int i = 0; i < n; i++){
        if(arr[i] == key){
            cout << "Key is present";
            found = true;
            break;
        }
    }

    if(found == false){
        cout << "Key is  not present";
    }

    return 0;
}
