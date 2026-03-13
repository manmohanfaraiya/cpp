#include<iostream>
using namespace std;

void printAlternate(int arr[], int i, int n){
    if(i >= n) 
        return;

    cout << arr[i] << " ";

    printAlternate(arr, i = i+ 2, n);
}

int main(){
    int n;
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    printAlternate(arr, 0, n);

    return 0;
}
