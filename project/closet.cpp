#include <iostream>
#include <cmath> // for round()
using namespace std;

int main() {
    int n, m;
    cout << "Enter n: ";
    cin >> n;
    cout << "Enter m: ";
    cin >> m;

    if (m == 0) {
        cout << "Division by zero not allowed!" << endl;
        return 0;
    }

    double division = (double)n / m;   // exact division
    int closest = round(division);     // closest integer

    cout << "Exact value of " << n << "/" << m << " is: " << division << endl;
    cout << "Closest integer value is: " << closest << endl;

    return 0;
}
