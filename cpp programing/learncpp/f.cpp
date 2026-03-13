#include<iostream>
using namespace std;
int main (){

    int n ;
    cin >> n;

    int i = 2;
    while (i < n)
    {
        if (  n % i == 0){
            cout << " not prime "<< i << endl;
        }
        else
        {
            cout << " prime " << i << endl;
        }
        i++;
         
    }
    

    for(int j = 2; j < n; j++) {
        if (n % j == 0) {
            cout << " not prime " << j << endl;
        } else {
            cout << " prime " << j << endl;


        }
    }

    for(int k = 0 ; k < n ; k ++){
        cout << k << endl;
    }






}