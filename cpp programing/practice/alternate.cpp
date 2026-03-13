#include <iostream>
#include <vector>
using namespace std;
// merge two string one by one 

int main() {
    string s1, s2;
    cout << "Enter the value of s1 and s2: ";
    cin >> s1 >> s2;

    vector<char> result;
    int i = 0;

    // Alternate insertion
    while (i < s1.length() && i < s2.length()) {
        result.push_back(s1[i]);
        result.push_back(s2[i]);
        i++;
    }

    // Remaining of s1
    while (i < s1.length()) {
        result.push_back(s1[i]);
        i++;
    }

    // Remaining of s2
    while (i < s2.length()) {
        result.push_back(s2[i]);
        i++;
    }

    // Print result
    cout << "Result = ";
    for (char ch : result) {
        cout << ch;
    }

    return 0;
}
