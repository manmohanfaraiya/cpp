#include<iostream>
using namespace std;

int main (){
    int n ; 
    cout<<"Enter size of array : ";
    cin>>n;
    int arr[100];
    cout<<"Enter elements of array : ";
    for(int i=0 ; i<n ; i++){   
        cin>>arr[i];
    }

    int count = 0;
    for(int i = 0 ; i < n ; i++){
        if(arr[i] % 2 != 0){
            count++;
            cout<<" total even is : "<< count ;
        }
        
    }
  return 0;
}