#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the order of the polynomial (highest power of x): ";
    cin >> n;

    double coeff[n + 1];

    cout << "Enter " << n + 1 << " coefficients (from a0 to a" << n << "):\n";
    for (int i = 0; i <= n; ++i) {
        cout << "Coefficient of x^" << i << ": ";
        cin >> coeff[i];
    }

    // Display the polynomial
    cout << "\nThe Polynomial is:\nP(x) = ";
    for (int i = n; i >= 0; --i) {
        if (coeff[i] == 0) continue;  // skip zero terms
        if (i != n && coeff[i] > 0) cout << " + ";
        if (i == 0)
            cout << coeff[i];
        else if (i == 1)
            cout << coeff[i] << "x";
        else
            cout << coeff[i] << "x^" << i;
    }
    cout << endl;

    return 0;
}
