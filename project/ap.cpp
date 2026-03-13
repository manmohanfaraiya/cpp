#include <iostream>
using namespace std;

int main() {
    int n;  
    cout << "Enter the value of n (term number): ";
    cin >> n;

    int a;  
    cout << "Enter the value of a (first term): ";
    cin >> a;

    int b;  
    cout << "Enter the value of b (second term): ";
    cin >> b;

    int d = b - a; // common difference
    int r = a + (n - 1) * d; // nth term formula

    cout << "A(" << n << ") = " << r << endl;

    return 0;
}


    


