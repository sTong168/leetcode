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
        int cur = 0;
        while (cur != nums.size()-1) {
            if (nums[cur] <= 0) return false;
            int maxVal = INT_MIN, step = 0;
            for (int i = 1; i <= nums[cur]; ++i) {
                if (cur + i >= nums.size() - 1) return true;
                if (maxVal < nums[cur+i] - nums[cur] + i) {
                    maxVal = nums[cur+i] - nums[cur] + i;
                    step = i;
                }
            }
            if (maxVal == 0) return false;
            cur += step;
        }
        return true;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {2,0,1,0};
    cout << s.canJump(nums) << endl;
}
