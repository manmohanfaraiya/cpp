#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0;
        int i = 0;
        for (int j = 1; j < (int)nums.size(); j++) {
            if (nums[j] != nums[i]) {
                i++;
                nums[i] = nums[j];
            }
        }
        return i + 1;
    }
};

int main (){
    vector<int> a = {1,1,2,2,2,2,3,5,5};
    Solution s;

    int n = s.removeDuplicates(a);
    for (int k = 0; k < n; k++) 
        cout << a[k] << " ";
    cout << "\n";

    return 0;
}


