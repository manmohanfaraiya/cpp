#include<iostream>
using namespace std;


int lenear(int arr[], int n , int key){
 
    for(int i = 0 ; i < n ; i ++){
        if(arr[i]==key){
         cout<<"the element  present at index "<< i <<endl;  

          return true ; 
        }


    }
    cout<<"element are not  found ! "<<endl;
    return false;

}

int main(){
    int n ; 
    cout<<"enter the size of :";
    cin >>n;

    int arr[n];
    for (int i = 0; i < n ; i ++){
        cout<<" enter the "<< i << " index  value :";
        cin>> arr[i];

    }

    int key ;
    cout<<" enter the value of key:";
    cin>>key;

    

    int ans  = lenear( arr , n , key);
    cout<<"ans = "<<ans;






}