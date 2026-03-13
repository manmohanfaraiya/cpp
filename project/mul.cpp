#include<iostream>
using namespace std;

// Function to print the multiplication table of a number
void table(int n) {
    for (int i = 1; i <= 10; i++) {
        cout << n << " X " << i << " = " << i * n << endl;
    }
}

// Function to calculate the sum of numbers up to n
int sum(int n) {
    int add = 0;
    for (int i = 1; i <= n; i++) {
        add += i;
    }
    return add;
}

int squar(int x){
    return x * x;
}




// Function to calculate the sum of squares of numbers up to n
int sumOFsquare(int n) {
    int squar = 0;
    for (int i = 1; i <= n; i++) {
        squar += (i * i);
    }
    return squar;
}

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;

    cout << "Multiplication Table of " << n << ":" << endl;
    table(n);

    cout << "The sum of numbers up to " << n << " is: " << sum(n) << endl;

    int result = sumOFsquare(n);
    cout << "The sum of squares of numbers up to " << n << " is: " << result << endl;
   

    cout<<"  the squar is " <<squar(4);
    return 0;
}