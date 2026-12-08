/*
 * @lc app=leetcode.cn id=283 lang=cpp
 *
 * [283] 移动零
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // ====my====
        // size_t ptr1(0), ptr2(nums.size()-1);
        // while (ptr1 != ptr2) {
        //     if (nums[ptr1] == 0) {
        //         nums.erase(nums.begin() + ptr1);
        //         nums.push_back(0);
        //         --ptr2;
        //     } else ++ptr1;
        // }
        // ====swap====
        int left(0), right(0);
        while(right < nums.size()) {
            if (nums[right]) {
                swap(nums[left], nums[right]);
                ++left;
            }
            ++right;
        }
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {0, 0,1};
    s.moveZeroes(nums);
    for (auto& num: nums) {
        cout << num << '\t';
    } cout << endl;
    return 0;
}
