/*
 * @lc app=leetcode.cn id=42 lang=cpp
 *
 * [42] 接雨水
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int trap(vector<int>& height) {
        int v = 0;
        int l = 0;
        while (l < height.size() - 2) {
            int r = l + 1;
            if (r )
            while (r < height.size()) {
                if (height[l] >= height[r]) {
                    int bar = min(height[l], height[r]);
                    for (int m = l + 1; m < r; ++m) {
                        if (bar - height[m] > 0)
                            v += bar - height[m];
                    }
                }
            }
        }
        return v;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
    cout << s.trap(height) << endl;
    return 0;
}
