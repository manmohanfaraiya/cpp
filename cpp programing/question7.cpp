#include<iostream>
using namespace std;
int main(){

    int n ;
    cout<<"enter the  size :";
    cin>>n;

    int arr[n];
    for(int i = 0; i < n ; i++){
        cout<<"enter the "<< i << " index :";
        cin>>arr[i];
    }

    int max = 0;
    for(int i = 0 ; i < n ; i ++){
        if (arr[i]  > max){
            max = arr[i];
        }
        
    }
    cout<<" maximum :"<<max << " :"<<endl;

     for(int i = 0; i < n; i++) {
        int currentsum = 1;
        for(int j = i; j < n; j++) {
            
            currentsum *= arr[j];
            
        }
        cout << currentsum << " ";
    }
    cout << endl;

    return 0;
}









