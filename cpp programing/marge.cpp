#include<iostream>
using namespace std;


int main(){
    int n , m;
    cout<<"enter the value of n and m";
    cin>>n>>m;
    int arr[n];
    
    cout<<"enter the arry :";
    for(int i = 0 ; i < n ;i++){
        cin>>arr[i];
    }
    int arr1[m];
    cout<<"enter the arry2 :";
    for(int i = 0 ; i < m ;i++){
        cin>>arr1[i];
    }

    int b = n+m;
    int merg[b];
    
    for(int i = 0 ; i < n ; i++){
        merg[i] = arr[i];
        
    }
    for(int i = 0 ; i < m ; i++){
        merg[i+n] = arr1[i];
        
    }
    cout<<endl;
    
    cout<<" merge array :";
    for(int i = 0 ; i < b ; i ++){
        cout<<merg[i]<<" ";
    }




    return 0 ;
}