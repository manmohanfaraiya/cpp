#include<iostream>
using namespace std ;
int main(){

 
    int n = 6;
    int arr[n] = { 1,4,5,6,2,7};
    for(int i= 0 ; i < n; i++){
        cout<<arr[i]<<" ";
    }

    int key ; 
    cout<<" enter the key :";
    cin >> key ;

    for (int i = key ; i < n-1 ; i ++){
        arr[i] = arr[i+1];

    }
    n--;
    cout << "\nArray after removing element at index " << key << ": ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }








    return 0;
}