#include<iostream>
using namespace std;
int main (){
    int n ;
    cout<<"enter size :";
    cin >> n;
    int  arr[n];
    for(int i = 0 ; i < n ;i ++){
        cout<<" enter  vlaue "<< i << " index :";
        cin >> arr[i];

    }

    cout<<" even numberr is  "<<": ";
    for(int i = 0 ; i < n ; i++){
        if(arr[i]%2==0){
            cout<< arr[i]<< " ";
        }
    }


    return 0 ;



}