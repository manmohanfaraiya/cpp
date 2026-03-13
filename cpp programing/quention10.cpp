#include<iostream>
using namespace std;

int main(){
    int n; 
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "enter the value " << i << " index : ";
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            for (int k = j+1; k < n; k++) {
                if (arr[i] + arr[j] + arr[k] == 0) {
                    cout << arr[i] << " + " << arr[j] << " + " << arr[k] << " = 0\n" << endl;
                    cout << "The triplet is: (" << i<< ", " << j << ", " << k << ")\n";
                }
            }
        }
    }
}
