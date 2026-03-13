#include<iostream>
using namespace std;

void update(int arr[], int i , int x){
    arr[i] = x;
}



int main(){
    int n;
    cout<<"enter the size ";
    cin>>n;

    int arr[100];
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    int i ;
    cout<<" enter the index :";
    cin>>i;

    int x;
    cout<<" enter the value :";
    cin>>x;


    update(arr, i,x);

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }




    return 0;
}