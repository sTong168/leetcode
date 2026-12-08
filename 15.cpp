/*
 * @lc app=leetcode.cn id=15 lang=cpp
 *
 * [15] 三数之和
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        set<vector<int>> st;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size()-2; ++i) {
            if (i > 0 && nums[i] == nums[i-1])
                continue;
            int k = nums.size() - 1;
            for (int j = i + 1; j < nums.size() - 1; ++j) {
                if (j > i + 1 && nums[j] == nums[j-1])
                    continue;
                int sum = nums[i]+nums[j]+nums[k];
                while(k > j && nums[i]+nums[j]+nums[k] > 0) {
                    --k;
                    sum = nums[i]+nums[j]+nums[k];
                }
                if (j == k)
                    break;
                if (!sum)
                    ans.push_back({nums[i], nums[j], nums[k]});
            }
        }
        return ans;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {-1,0,1,2,-1,-4};
    auto ans = s.threeSum(nums);
    for (auto a: ans) {
        for (auto b: a) {
            cout << b << '\t';
        }
        cout << endl;
    }
    cout << endl;
    return 0;
}
