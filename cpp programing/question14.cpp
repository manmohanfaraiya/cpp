// Given an array of integers arr[], 
// move all the zeros to the end of the array 
// while maintaining the relative order of all non-zero elements.

#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"enter size of : ";
    cin >> n;

    int arr[n];
    for(int i = 0; i < n ; i++){
        cout<<"enter index "<<i<< " :";
        cin>>arr[i];
    }

    int count = 0; // Count of non-zero elements
    for (int i = 0; i < n; i++) {   
        if (arr[i] != 0) {
            arr[count++] = arr[i]; // Move non-zero elements to the front
        }
    }   
    // Fill the remaining positions with zeros
    while (count < n) {
        arr[count++] = 0;
    }

    // Output the modified array
    cout << "Modified array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;


    

  


    return 0;
}