#include<iostream>
using namespace std;

int main (){
  int n ;
    cout<<" enter the value of n : ";
    cin>>n;

    int arr[100];
    for(int i = 0 ; i < n ; i++){
        cout <<" enter the value  "  << i << " index : ";
        cin>>arr[i];
    }
    int key ;
    cout<<" enter the value of key : ";
    cin>>key;

    for(int i = 0 ; i < n ; i++){
        if(arr[i] == key){
            cout<<" key found at index "<< i << endl;
            return 0 ;
        }
    }



    return 0 ;
}