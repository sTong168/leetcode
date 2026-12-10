/*
 * @lc app=leetcode.cn id=560 lang=cpp
 *
 * [560] 和为 K 的子数组
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        vector<unordered_map<int, int>> dp(nums.size());
        int ans = 0;
        for (int i = 0; i < nums.size(); ++i) {
            dp[i][nums[i]]=1; // 初始化
            if (i != 0) {
                for (auto& it: dp[i-1]) {
                    dp[i][it.first+nums[i]] += it.second; // 更新
                }
            }
            ans += dp[i][k];
        }     
        return ans;   
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {1};
    int k = 1;
    auto ans = s.subarraySum(nums, k);
    cout << ans << endl;
    // for (auto& a: ans)
    //     cout << a << '\t';
    // cout << endl;
    return 0;
}
