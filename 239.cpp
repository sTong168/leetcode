/*
 * @lc app=leetcode.cn id=239 lang=cpp
 *
 * [239] 滑动窗口最大值
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <queue>
using namespace std;
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans;
        priority_queue<pair<int, int>> pq;
        for (int i = 0; i < k; ++i)
            pq.emplace(nums[i], i);
        ans.push_back(pq.top().first);
        for (int i = k; i < n; ++i) {
            pq.emplace(nums[i], i);
            while(pq.top().second <= i - k)
                pq.pop();
            ans.push_back(pq.top().first);
        }
        return ans;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> nums = {1,-1};
    int k = 1;
    auto ans = s.maxSlidingWindow(nums, k);
    // cout << ans << endl;
    for (auto& a: ans)
        cout << a << '\t';
    cout << endl;
    return 0;
}
