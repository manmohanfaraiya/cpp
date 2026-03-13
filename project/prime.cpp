#include<iostream>
using namespace std;

int main() {
    int n; 
    cout << "Enter the value of n: ";
    cin >> n;

    bool prime = true;

    if (n <= 1) 
        prime = false;
    else {
        for (int i = 2; i * i <= n; i++) { // check up to sqrt(n)
            if (n % i == 0) {
                prime = false;
                break; // no need to check further
            }
        }
    }

    if (prime)
        cout << " true ";
    else
        cout << " false ";

    return 0;
}
