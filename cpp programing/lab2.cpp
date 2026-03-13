#include<iostream>
using namespace std;

int  main(){
    int n ; 
    cout <<" enter the value of n : ";
    cin >> n ;
    int m ;
    cout <<" enter the value of m  : ";
    cin >> m;

    int arr[100][100];
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ;j++){
            cin>>arr[i][j];
        }
    }

    for(int i = 0 ; i < n ; i++){
     for(int j = 0 ; j < m ;j++){
            cout<<arr[i][j] << " ";
        }
        cout << endl;
    }

  
    int sum = 0;
    for(int j = 0 ; j < m ; j++){   // ✅ fixed
        sum += arr[0][j];
    }
    bool magic = true;
    for(int i = 0 ; i < n ; i++){
        int rowSum = 0 ;
        for(int j = 0 ; j < m ; j++){
            rowSum += arr[i][j];
        }
        if(rowSum != sum){
            magic = false;
            break;
        }
    }

    for(int j = 0 ; j < m ; j++){
        int colSum = 0 ;
        for(int i = 0 ; i < n ; i++){
            colSum += arr[i][j];
        }
        if(colSum != sum){
            magic = false;
            break;
        }
    }

        int diag1 = 0 ;
        for(int i = 0 ; i < n ; i++){
            diag1 += arr[i][i];
        }
        if(diag1 != sum){
            magic = false;
        }
        int diag2 = 0 ;
        for(int i = 0 ; i < n ; i++){
            diag2 += arr[i][n-i-1];
        }
        if(diag2 != sum){
            magic = false;
        }





    if(magic){
        cout <<" the matrix is magic square "<< endl;
    }
    else{
        cout <<" the matrix is not magic square "<< endl;
    }







    

}