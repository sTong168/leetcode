/*
 * @lc app=leetcode.cn id=238 lang=cpp
 *
 * [238] 除了自身以外数组的乘积
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <deque>
using namespace std;
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);
        vector<int> pre(n, 1);
        vector<int> suf(n, 1);
        for (int i = 1; i < n; ++i) {
            pre[i] = pre[i-1] * nums[i-1];
            suf[n-i-1] = suf[n-i] * nums[n-i];
        }
        for (int i = 0; i < n; ++i) {
            ans[i] = pre[i] * suf[i];
        }
        return ans;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {1,2,3};
    auto ans = s.productExceptSelf(nums);
    // cout << ans << endl;
    for (auto& a: ans) {
        cout << a << '\t';
    }
    cout << endl;
    return 0;
}
