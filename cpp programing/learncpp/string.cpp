#include<iostream>
#include<cstring>
#include<vector>
#include<algorithm>
using namespace std;
int main() {
    char arr[300];
    cout << "Enter the name: " << endl; 
   cin.getline(arr, 300);
 
    int length =0;
    for(int i = 0;  arr[i] != '\0'; i++) {
        length++;
    }

    for(int i = 0 ; i < length/2 ; i++){
        int temp = arr[i];
        arr[i] = arr[length- i - 1];
        arr[ length - i - 1]  = temp;
    }








     
    cout << "Length of the name: " << length << endl;

    cout << "You entered: " << arr << endl; 
    
       


    




 
    char ar[300];
    cout << "Enter the name: ";
    cin.getline(ar, 300);

    int len = strlen(ar); // string ka length

    reverse(ar, ar + len); // STL reverse ka use

    cout << "Reversed: " << ar << endl;

        return 0;

}
