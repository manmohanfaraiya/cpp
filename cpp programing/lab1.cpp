#include<iostream>
using namespace std;

int  main(){

    int n ;
    cout<<"enter the value of n  : ";
    cin>>n;

    int arr[1000];
    for(int i = 0 ; i < n ; i++){
        cout <<" enter the value  "  << i << " index : ";
        cin>>arr[i];
    }
    int sum = 0 ;
    for(int i = 0 ; i < n ; i++){
        sum += arr[i];
    }
    cout <<" the sum of array is "<< sum <<endl ;

    int max = arr[0];
    int min = arr[0];

    for(int i = 0 ; i < n ; i++){
        if(arr[i] > max){
            max = arr[i];
        }
        else if (arr[i] < min){
            min = arr[i];
        }
    }
    cout <<" the max  is "<< max << endl;
    cout <<" the min  is "<< min << endl;

     bool found = false;
    cout << "Duplicate elements are: ";
    for(int i = 0; i < n; i++){
        for(int j = i+1; j < n; j++){
            if(arr[i] == arr[j]){
                cout << arr[i] << " ";
                found = true;
                break;   // 
            }
        }
    }

    if(!found){
        cout << "No duplicates found";
    }

    return 0;
}
