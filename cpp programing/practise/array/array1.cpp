#include<iostream>
using namespace std;
int main(){
    int n ;
    cin >> n;
    int arr[100];
    
    // input
    for(int i = 0 ; i < n ; i++){
        cout << " enter the val :" << i << " ";
        cin >> arr[i];
    }

    // alternate elements print karna
    for(int i = 0 ; i < n ; i+=2){
        cout << " [" << arr[i] << " ]";
    }
    cout << endl;

    // leaders in array print karna
    for(int i = 0 ; i < n ; i++){
        int j;
        for(j = i+1 ; j < n ; j++){
            if(arr[i] < arr[j]){   // ✅ compare with next element
                break;
            }
        }
        if(j == n){
            cout << arr[i] << " ";
        }
    }

    return 0;
}
