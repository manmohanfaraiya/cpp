#include<iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the value of n: ";
    cin >> n;

    int ans = 0;
    int pow = 1;

    while (n > 0) {
        int rem = n % 2;     
        n /= 2;              
        ans += rem * pow;    
        pow *= 10;
    }

    cout << "The binary number is: " << ans << endl;

    return 0;
}
