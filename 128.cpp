/*
 * @lc app=leetcode.cn id=128 lang=cpp
 *
 * [128] 最长连续序列
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // ======sort======
        if (nums.size() == 0) return 0;
        vector<int> dp(nums.size()+1, 0);
        vector<int> nums_sort = nums;
        sort(nums_sort.begin(), nums_sort.end());
        int num = nums_sort[0];
        int len = 1, maxLen = 1;
        for (int i = 1; i < nums_sort.size(); ++i) {
            if (num == nums_sort[i]-1) {
                ++num;
                ++len;
            } else if (num == nums_sort[i]) {
                continue;
            } else {
                num = nums_sort[i];
                len = 1;
            }
            maxLen = max(maxLen, len);
        }
        return maxLen;

        // =======unordered_set========
        // unordered_set<int> st;
        // for (const int& num: nums)
        //     st.insert(num);
        // int maxLen = 0;   
        // for (const int& num: st) {
        //     int n = num;
        //     int len = 1;
        //     if (!st.count(num-1)) { 
        //         while(st.count(n+1)) {
        //             ++n;
        //             ++len;
        //         }
        //     }
        //     maxLen = max(maxLen, len);
        // }
        // return maxLen;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {1,2,6,7,8};
    cout << s.longestConsecutive(nums) << endl;
}
