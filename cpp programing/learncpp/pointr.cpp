#include<iostream>
using namespace std;

int main(){

    int arr[5] = {1, 2, 3, 4, 5};
    int* ptr = arr; // ptr points to the first element of the array
    cout << ptr +1 +3 << endl; // prints the address of the first element of the array

    cout <<*(arr + 1) << endl; // *(arr + 1) gives the second element of the array, which is 2
    cout <<*(arr + 3) << endl; // *(arr + 2)

    cout<< arr[0] << endl;


    cout<<*arr << endl; // *arr gives the first element of the array, which is 
    cout<<*arr+2<< endl; // *arr gives the first element of the array, which is 1, so this prints 3
    cout<<*(arr+0) << endl; // *(arr+2) gives the third element of the array, which is 3
    cout<<arr << endl; // arr is a pointer to the first element of the array, so this prints the address of the first element
    cout<<arr+1 << endl; // arr+1 points to the second element of the array, so this prints the address of the second element

    cout<<&arr[0]<< endl; // &arr[0] is the address of the first element, same as arr


    int i = 4;
    cout<<i[arr] << endl; // i[arr] is equivalent to arr[i], so this prints the fifth element of the array, which is 5

int a = 4, b = 5, c = 6, d = 7, e = 8;
int *m[5] = {&a, &b, &c, &d, &e}; // ✅ Array of integer pointers
cout << *m[0] << endl;             // ✅ Prints 4








    return 0 ;
}