#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
   vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {

    vector<int> ans;
    int freq[1001] = {0};

    for (int x : arr1) {
        freq[x]++;
    }

    cout << "Frequency array:\n";
    for (int i = 0; i <= 1000; i++) {
        if (freq[i] > 0) {
            cout << i << " -> " << freq[i] << endl;
        }
    }

    for (int x : arr2) {
        while (freq[x] > 0) {
            ans.push_back(x);
            freq[x]--;
        }
    }

    for (int i = 0; i <= 1000; i++) {
        while (freq[i] > 0) {
            ans.push_back(i);
            freq[i]--;
        }
    }

    return ans;
}

};

int main() {
    Solution obj;

    vector<int> arr1 = {2,3,1,3,2,4,6,7,9,2,19};
    vector<int> arr2 = {2,1,4,3,9,6};


    

   

    vector<int> result = obj.relativeSortArray(arr1, arr2);

    cout << "Relative Sorted Array: ";
    for (int x : result) {
        cout << x << " ";
    }



    return 0;
}
