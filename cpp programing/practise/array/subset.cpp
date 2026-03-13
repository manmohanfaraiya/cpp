#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allsubset;
        int n = nums.size();
        int total = pow(2, n);  // Total subsets = 2^n

        for (int i = 0; i < total; i++) {
            vector<int> subset;
            for (int j = 0; j < n; j++) {
                if (i & (1 << j)) {  // check if jth bit is set
                    subset.push_back(nums[j]);
                }
            }
            
            allsubset.push_back(subset);
        }
        return allsubset;
       
    }
};

int main() {
    Solution s;
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> result = s.subsets(nums);

    for (auto& subset : result) {
        cout << "{ ";
        for (int x : subset) cout << x << " ";
        cout << "}" << endl;
    }

    return 0;
}
