#include <iostream>
#include <map>
using namespace std;

int main() {
    string name;
    cout << "Enter your name: ";
    getline(cin, name);

    map<char, int> freq;

    // Count frequency of each character
    for (char c : name) {
        freq[c]++;
    }

    // Print all frequencies
    cout << "\nCharacter frequencies:\n";
    for (auto p : freq) {
        cout << p.first << " -> " << p.second << endl;
    }

    char c;
    cout << "\nEnter the character: ";
    cin >> c;

    // Print frequency of the entered character
    if (freq.find(c) != freq.end()) {
        cout << "The frequency of '" << c << "' is " << freq[c] << endl;
    } else {
        cout << "The character '" << c << "' is not present." << endl;
    }

    return 0;
}
