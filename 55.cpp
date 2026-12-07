/*
 * @lc app=leetcode.cn id=55 lang=cpp
 *
 * [55] 跳跃游戏
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    bool canJump(vector<int>& nums) {
        // ======my version=====
        // Your runtime beats 25.96 % of cpp submissions
        // Your memory usage beats 99.93 % of cpp submissions (51 MB)
        // int cur = 0;
        // while (cur != nums.size()-1) {
        //     if (nums[cur] <= 0) return false;
        //     int maxVal = INT_MIN, step = 0;
        //     for (int i = 1; i <= nums[cur]; ++i) {
        //         if (cur + i >= nums.size() - 1) return true;
        //         if (maxVal < nums[cur+i] - nums[cur] + i) {
        //             maxVal = nums[cur+i] - nums[cur] + i;
        //             step = i;
        //         }
        //     }
        //     if (maxVal == 0) return false;
        //     cur += step;
        // }
        // return true;

        // ======gready=====
        // Your runtime beats 100 % of cpp submissions
        // Your memory usage beats 42.01 % of cpp submissions (51.2 MB)
        int pos = 0; // 可达最远距离
        for (int i = 0; i <= pos && i < nums.size(); ++i) {
            pos = max(pos, i + nums[i]); 
            if (pos >= nums.size() - 1) return 1;
        }
        return 0;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {0};
    cout << s.canJump(nums) << endl;
}
