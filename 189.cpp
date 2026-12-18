/*
 * @lc app=leetcode.cn id=189 lang=cpp
 *
 * [189] 轮转数组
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
    void rotate(vector<int>& nums, int k) {
        // ======deque======
        // Your runtime beats 5.8 % of cpp submissions
        // Your memory usage beats 5 % of cpp submissions (308.1 MB)
        // deque<int> dq;
        // for (auto& num: nums) {
        //     dq.push_back(num);
        // }
        // for (int i = 0; i < k; ++i) {
        //     dq.push_front(dq.back());
        //     dq.pop_back();
        // }
        // for (auto& num: nums) {
        //     num = dq.front();
        //     dq.pop_front();
        // }
        // ======vector======
        // Your runtime beats 64.7 % of cpp submissions
        // Your memory usage beats 89.15 % of cpp submissions (257 MB)
        vector<int> nums_temp = nums;
        int mod_k = k % nums.size();
        for (int i = mod_k; i < nums.size(); ++i)
            nums[i] = nums_temp[i-mod_k];
        for (int i = 0; i < mod_k; ++i)
            nums[i] = nums_temp[i-mod_k+nums.size()];
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {1,2,3};
    int k = 1;
    s.rotate(nums, k);
    // cout << ans << endl;
    for (auto& a: nums) {
        cout << a << '\t';
    }
    cout << endl;
    return 0;
}
