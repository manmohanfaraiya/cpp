#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int arr[100];
    for(int i = 0 ; i < n ; i++){
        cout << "Enter the value at index " << i << ": ";
        cin >> arr[i];
    }

    // Reverse array
    for(int i = 0 ; i < n/2 ; i++){
        swap(arr[i], arr[n-i-1]);
    }

    cout << "The reversed array is: ";
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    // Sort array (ascending)
    for(int i = 0 ; i < n ; i++){
        for(int j = i+1 ; j < n ; j++){
            if(arr[i] > arr[j]){
                swap(arr[i], arr[j]);
            }
        }
    }

 

    cout << "The sorted array is: ";
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    // Binary search
    int key;
    cout << "Enter the value of key: ";
    cin >> key;

    int s = 0, e = n-1;
    bool found = false;

    while(s <= e){
        int mid = s + (e - s)/2;  // ✅ correct
        if(arr[mid] == key){
            cout << "Key found at index " << mid << endl;
            found = true;
            break;
        }
        else if(arr[mid] > key){
            e = mid - 1;
        }
        else{
            s = mid + 1;
        }
    }

    if(!found){
        cout << "Key not found in array\n";
    }

    return 0;
}
