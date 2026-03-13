#include<iostream>
using namespace std;
int main() {
    int a = 10;
    int *p = &a; // Pointer to integer
     



    cout << "Value of a: " << a << endl; // Output: 10
    cout << "Address of a: " << &a << endl; // Output: Address of a
    cout << "Value pointed by p: " << *p << endl; // Output: 10
    cout << "Address stored in p: " << p << endl; // Output: Address of a


    *p = 20; // Changing value using pointer
    cout << "New value of a: " << a << endl; // Output:
    cout << "New value of a: " << a << endl; // Output: 20
    cout << "Value pointed by p after change: " << *p << endl; //

    cout << "New value of a: " << a << endl; // Output: 20
    cout << "Address stored in p remains same: " << p << endl; // Output
    cout << "Address of a remains same: " << &a << endl; // Output: Address of a
    cout << "Address of pointer p: " << &p << endl; // Output: Address of pointer p
    cout << "Size of pointer p: " << sizeof(p) << " bytes" << endl; // Output: Size of pointer
    cout << "Size of integer a: " << sizeof(a) << " bytes" << endl; // Output: Size of integer
    



    
   int  var = 30;
    int* ptr1 = &var;
    int** ptr2 = &ptr1;
    
    // Access values using (*)
    // operator
    cout << *ptr1 << endl;
    cout << **ptr2;
    return 0;
}

