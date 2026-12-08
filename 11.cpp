/*
 * @lc app=leetcode.cn id=11 lang=cpp
 *
 * [11] 盛最多水的容器
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int maxArea(vector<int>& height) {
        int left(0), right(height.size()-1);
        int ans = (right-left)*min(height[left], height[right]);
        while(left != right-1) {
            int ansl = (right-left-1)*min(height[left+1], height[right]);
            int ansr = (right-left-1)*min(height[left], height[right-1]);
            if (height[left] < height[right]) {
                ans = max(ans, ansl);
                ++left;
            } else {
                ans = max(ans, ansr);
                --right;
            }
        }
        return ans;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> height = {3,2,5,25,24,5};
    cout << s.maxArea(height) << endl;
    return 0;
}
