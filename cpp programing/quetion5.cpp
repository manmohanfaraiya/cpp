#include<iostream>
using namespace std;    
int main(){

    int n;
    cout<<"enter the the size of an array :";
    cin >> n;

    int arr[n];
    cout<<"enter the "<<n <<" element :\n";
    for(int i = 0; i < n; i++){
        cout<<"enter the  " <<i<< " index :";
        cin>>arr[i];
    }



    for (int i = 0 ; i < n ; i++ ){
        int product = 1; // Initialize product for each starting index
        for (int j = 0 ; j < n; j++){
            if(j!= i) // Skip the element at index i
            product *= arr[j];

        }
               cout <<product  << "  ";
    }
    cout << endl;




    return 0;
}