#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {

    int n, m;
    cout << "Enter the value of n and m: ";
    cin >> n >> m;

    vector<int> dn, dm;

    // extract digits of n
    if(n == 0) dn.push_back(0);
    while(n > 0) {
        dn.push_back(n % 10);
        n /= 10;
    }

    // extract digits of m
    if(m == 0) dm.push_back(0);
    while(m > 0) {
        dm.push_back(m % 10);
        m /= 10;
    }

    reverse(dn.begin(), dn.end());
    reverse(dm.begin(), dm.end());

    vector<int> result;
    int i = 0;

    // common digits (same position)
    while(i < dn.size() && i < dm.size()) {
        result.push_back(dn[i]);
        result.push_back(dm[i]);
        i++;
    }

    // remaining digits of n
    while(i < dn.size()) {
        result.push_back(dn[i]);
        i++;
    }

    // remaining digits of m
    while(i < dm.size()) {
        result.push_back(dm[i]);
        i++;
    }

    cout << "Result = ";
    for(int x : result) {
        cout << x << " ";
    }

    return 0;
}
