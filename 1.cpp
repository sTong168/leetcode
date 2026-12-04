/*
 * @lc app=leetcode.cn id=1 lang=cpp
 *
 * [1] 两数之和
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // ======O(n^2)======
        // for (int i = 0; i < nums.size(); ++i) {
        //     for (int j = i+1; j < nums.size(); ++j) {
        //         if (nums[i] + nums[j] == target)
        //             return {i, j};
        //     }
        // }
        // return {};

        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); ++i) {
            auto it = mp.find(target - nums[i]);
            if (it != mp.end())
                return {i, it->second};
            mp[nums[i]] = i;
        }
        return {};
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {2, 7, 11, 15};
    int target = 17;
    auto ans = s.twoSum(nums, target);
    for (auto a: ans)
        cout << a << '\t';
    cout << endl;
    return 0;
}
