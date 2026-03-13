#include<iostream>
using namespace std;

int main() {
    int n, i;

    cout << "Enter the size of an array: " << endl;
    cin >> n;

    int arr[n];

    // cout << "Enter " << n << " elements:" << endl;
    for (i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "The array: ";
    for (i = 0; i < n; i++) {
        cout << arr[i] << "  ";
    }

 int sum = 0;
    for (i = 0; i < n; i++) {   
        sum += arr[i];
    }   

    cout << "\nThe sum of the array elements is: " << sum << endl;


int max = 0;
int min = 0;
    for (i = 0; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min || i == 0) { // Initialize min with the first element  


            min = arr[i];
        }
    } 
    cout << "The minimum element in the array is: " << min << endl;      
    cout << "The maximum element in the array is: " << max << endl;


cout<<"dublicate element in array : " <<" ";
for (int i = 0 ; i < n ; i++){
    for (int j = i+1; j < n ; j++){
        if (arr[i]==arr[j]){
         cout<< arr[i] << " ";
         break;

        }
    }

}



    return 0;
}



