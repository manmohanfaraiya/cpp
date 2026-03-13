#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<" enter the size of array :";
    cin>>n;

    int arr[100];
    for(int  i = 0 ; i < n ; i++){
        cout<<" enter the " << i <<" value ";
        cin>>arr[i];
    }

    cout<<" the array :";

    for(int i = 0 ; i < n ; i = i+2){
        cout<<arr[i]<<" ";
    }


    return 0 ; 
}

