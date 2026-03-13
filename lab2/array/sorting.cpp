#include<iostream>
using namespace std;

void sorted(int arr[] , int n ){
    
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j<n-i-1 ; j++){
            if(arr[j] > arr[j+1]){
              int temp = arr[j];
              arr[j] = arr[j+1];
             arr[j+1] = temp;

            }
        }
    }
    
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

    sorted(arr , n);

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

}