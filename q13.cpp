#include <iostream>
#include<unordered_map>
using namespace std;

int main(){
     unordered_map<int, string> mp;

    int n;

    cout << "Kitni entries dalni hai? ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        int key;
        string value;

        cout << "Enter key: ";
        cin >> key;

        cout << "Enter value: ";
        cin >> value;

       mp.insert({key, value});

    }

     cout << "\nMap data:\n";
    for(auto x : mp) {
        cout << x.first << " : " << x.second << endl;
    }



    return 0;
}