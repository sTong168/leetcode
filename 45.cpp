/*
 * @lc app=leetcode.cn id=45 lang=cpp
 *
 * [45] 跳跃游戏 II
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int jump(vector<int>& nums) {
        if (nums.size() <= 1) return 0;
        int cur(0), nxt(0), step(0);
        for (int i = 0; i < nums.size(); ++i) {
            nxt = max(nxt, i + nums[i]);
            if (i == cur) {
                ++step;
                cur = nxt;
            }
            if (cur >= nums.size() - 1) break;
        }
        return step;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {2,0,1,0};
    cout << s.jump(nums) << endl;
}
