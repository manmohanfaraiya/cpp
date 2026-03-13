#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                for (int k = j + 1; k < n; k++) {
                    if (nums[i] + nums[j] + nums[k] == 0) {
                        vector<int> triplet = {nums[i], nums[j], nums[k]};
                        sort(triplet.begin(), triplet.end()); // duplicates avoid करने के लिए
                        if (find(ans.begin(), ans.end(), triplet) == ans.end()) {
                            ans.push_back(triplet);
                        }
                    }
                }
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> result = sol.threeSum(nums);

    cout << "Triplets whose sum = 0 are: " << endl;
    for (auto triplet : result) {
        cout << "[";
        for (int x = 0; x < triplet.size(); x++) {
            cout << triplet[x];
            if (x < triplet.size() - 1) cout << ",";
        }
        cout << "]" << endl;
    }

    return 0;
}
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                for (int k = j + 1; k < n; k++) {
                    if (nums[i] + nums[j] + nums[k] == 0) {
                        vector<int> triplet = {nums[i], nums[j], nums[k]};
                        sort(triplet.begin(), triplet.end()); // duplicates avoid करने के लिए
                        if (find(ans.begin(), ans.end(), triplet) == ans.end()) {
                            ans.push_back(triplet);
                        }
                    }
                }
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> result = sol.threeSum(nums);

    cout << "Triplets whose sum = 0 are: " << endl;
    for (auto triplet : result) {
        cout << "[";
        for (int x = 0; x < triplet.size(); x++) {
            cout << triplet[x];
            if (x < triplet.size() - 1) cout << ",";
        }
        cout << "]" << endl;
    }

    return 0;
}

};

int main() {
    Solution sol;
    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> result = sol.threeSum(nums);

    cout << "Triplets whose sum = 0 are: " << endl;
    for (auto triplet : result) {
        cout << "[";
        for (int x = 0; x < triplet.size(); x++) {
            cout << triplet[x];
            if (x < triplet.size() - 1) cout << ",";
        }
        cout << "]" << endl;
    }

    return 0;
}
