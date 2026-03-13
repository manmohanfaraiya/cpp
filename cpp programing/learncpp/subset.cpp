#include<iostream>
using namespace std;    

int main() {
    int n; 
    cin >> n;

    int m[n];
    for (int i = 0; i < n; i++) {
        cin >> m[i];
    }

    int d;
    cin >> d;

    int subsetCount = 0;

    // Check all pairs
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (m[i] + m[j] == d) {
                subsetCount++;
            }
        }
    }

   int c = 1;

    if (subsetCount > 0) {
        return true ;
    } else {
        return false;
    }

    return 0;
}
