#include<iostream>
using namespace std;


int binaryToDecimal(int binary) {
    int decimal = 0, base = 1;

    while (binary > 0) {
        int lastDigit = binary % 10;
        decimal += lastDigit * base;
        base *= 2;
        binary /= 10;
    }

    return decimal;
}



int main (){
    int binary;
    cout << "Enter a binary number: ";
    cin >> binary;

    cout << "Decimal of " << binary << " is: " << binaryToDecimal(binary) << endl;

    // Optional: print decimal of binary numbers from 0 to 9
    cout << "Decimal values from 0 to 9 in binary:\n";
    for (int i = 0; i < 10; i++) {
        cout << i << " -> " << binaryToDecimal(i) << endl;
    }

    return 0;

}