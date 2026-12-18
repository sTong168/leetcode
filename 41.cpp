/*
 * @lc app=leetcode.cn id=41 lang=cpp
 *
 * [41] 缺失的第一个正数
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <deque>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        // ==unordered_set==
        // unordered_set<int> st;
        // for (auto& num: nums)
        //     st.insert(num);
        // for (int i = 1;;++i) {
        //     if (!st.count(i))
        //         return i;
        // }
        // ====bool vector====
        // Your runtime beats 52.54 % of cpp submissions
        // Your memory usage beats 31.59 % of cpp submissions (72.9 MB)
        vector<bool> vec(nums.size(), 0);
        for (auto& num: nums) {
            if (num > 0 && num <= nums.size())
                vec[num-1] = 1;
        }
        for (int i = 0; i < nums.size(); ++i) {
            if (vec[i]) continue;
            return i+1;
        }
        return nums.size()+1;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {1,2,3};
    auto ans = s.firstMissingPositive(nums);
    cout << ans << endl;
    // for (auto& a: ans) {
    //     cout << a << '\t';
    // }
    // cout << endl;
    return 0;
}
