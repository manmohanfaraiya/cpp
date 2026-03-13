#include <iostream>
using namespace std;

// int function
int square(int x) {
    return x * x;  // value return करता है
}

// void function
void printSquare(int x) {
    cout << "Square: " << x * x << endl;  // सिर्फ print करता है
}

int main() {
    int val = square(5);    // val में 25 store हो जाएगा
    cout << "Returned Square: " << val << endl;

    printSquare(6);         // सिर्फ print करेगा
    return 0;
}
