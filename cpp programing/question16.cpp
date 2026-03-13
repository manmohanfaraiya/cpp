
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cout << "First array ka size: ";
    cin >> n;
    int arr1[n];
    cout << "First array ke elements (sorted) enter karo:\n";
    for (int i = 0; i < n; i++) cin >> arr1[i];

    cout << "Second array ka size: ";
    cin >> m;
    int arr2[m];
    cout << "Second array ke elements (sorted) enter karo:\n";
    for (int i = 0; i < m; i++) cin >> arr2[i];

    int merged[n + m];
    merge(arr1, arr1 + n, arr2, arr2 + m, merged);
    

    int total = n + m;
    double median;
    if (total % 2 == 1) {
        median = merged[total / 2];
    } else {
        median = (merged[(total / 2) - 1] + merged[total / 2]) / 2.0;
    }

    cout << "Median = " << median << endl;
    return 0;
}
