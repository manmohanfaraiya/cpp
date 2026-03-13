#include<iostream>
using namespace std;

int minmum(int arr[] , int n){
    int min = arr[0] ;

    for(int i = 1; i < n ; i++){
        if(arr[i] < min ){
            min = arr[i];
        }
    }

    return min;


}

int main(){

    int n ; 
    cout<<"enter the size of array :";
    cin >> n ;

    int arr[n];
    for(int i =0 ; i < n ;  i ++){
        cout <<" enter the "<< i << " value :";
        cin>>arr[i];
    }

    
    int ans =  minmum( arr ,  n);
    cout<<" ans   "<<ans ;

    

    




}