#include<iostream>
#include<vector>
using namespace std;
int main(){

    int n ;
    cout<<" enter the  size :";
    cin>>n;


    int arr1[n];
    for(int  i = 0 ; i < n ; i ++){
        cout<<" enter value "<< i << " index :";
        cin>>arr1[i];
    }
    int n2;
    cout<<" enter the  size of second array :";
    cin>>n2;


    int arr2[n2];
    for (int i = 0; i < n2; i++) {
        cout<<" enter value "<< i << " index :";
        cin>>arr2[i];
    }


    int marge [n + n2]; ;
    for (int i = 0 ; i < n ; i++){
        marge[i] = arr1[i];
    }
            
    
    for (int i = 0 ; i < n2 ; i++){
        marge[i + n] = arr2[i];
    }

    cout<<" the merged array is : ";
    for (int i = 0 ; i < n + n2 ; i++){
        cout<<marge[i]<<" ";
    }
    cout<<endl;


    // Sorting the merged array using bubble sort
    for (int i = 0; i < n + n2 - 1; i++) {
        for (int j = 0; j < n + n2 - i - 1; j++) {
            if (marge[j] > marge[j + 1]) {
                // Swap
                int temp = marge[j];
                marge[j] = marge[j + 1];
                marge[j + 1] = temp;
            }
        }
    }






    return 0;
}