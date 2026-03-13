#include<iostream>
using namespace std;
int main(){

    int n ;
    cout<<"enter the  value of n :";
    cin>>n;

    int arr[n];
    cout<<"enter a stock  "<<n <<" value :"<<endl;
    for(int i = 0; i < n ; i++){
        cout<<"enter the value of stock day : "<<i<<" ";
        cin>>arr[i];
    }

    
    int profit ;
    int maxprofit = 0;
    int minprice = arr[0];


    for(int i = 0 ; i < n; i++){
        if(arr[i] <  minprice){
             minprice = arr[i];

        }
    
         profit = arr[i]- minprice;

         if(profit > maxprofit){
            maxprofit = profit;
         }
        

    }

    cout<<"maximum profit is "<<maxprofit<<"";

    

    




     return 0;



}