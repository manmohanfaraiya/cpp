#include<iostream>
using namespace std;
int main(){

    int n ;
    cout<<" enter size :";
    cin >> n;

    int arr[n];
    for (int i = 0 ; i < n ; i++){
        cout<<" index "<<i<<" :";
        cin>>arr[i];
    }

    int product = 1;
    
    int max_product = arr[0] * arr[1] * arr[2]; 

    for(int i = 0 ; i < n-2 ; i ++){
        for (int j = i + 1 ; j < n-1 ; j ++){
            for(int k = j+1 ; k < n ; k++){
                product = arr[i]*arr[j]*arr[k];
                if (product > max_product){
                    max_product = product;
                }
            }
        }
    }

    cout << "Maximum product of three numbers is: " << max_product << endl;




    return 0;
}