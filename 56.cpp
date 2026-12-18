/*
 * @lc app=leetcode.cn id=56 lang=cpp
 *
 * [56] 合并区间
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
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // ===== myway =====
        // if (intervals.size() == 0) return {{}};
        // vector<vector<int>> ans = {intervals[0]};
        // for (int i = 1; i < intervals.size(); ++i) {
        //     vector<int> temp = intervals[i];
        //     bool insFlag = 0;
        //     int j = 0;
        //     for (j = 0; j < ans.size(); ++j) {
        //         if (ans[j][0]<=temp[1]&&ans[j][1]>=temp[0]) {
        //             temp = {min(ans[j][0], temp[0]), max(ans[j][1], temp[1])};
        //             ans.erase(ans.begin()+j);
        //             insFlag = 1;
        //             --j;
        //         }
        //     }
        //     if (insFlag)
        //         ans.insert(ans.begin()+j, temp);
        //     else
        //         ans.push_back(intervals[i]);
        // }
        // return ans;
        // ===== sort =====
        // Your runtime beats 68.12 % of cpp submissions
        // Your memory usage beats 98.22 % of cpp submissions (23 MB)
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        for (auto& it: intervals) {
            if (ans.size() == 0)
                ans.push_back(intervals[0]);
            else if (it[0] > ans.back()[1])
                ans.push_back(it);
            else {}
                ans.back()[1] = max(ans.back()[1], it[1]);
        }
        return ans;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<vector<int>> intervals = {{1,4},{5,6}};
    auto ans = s.merge(intervals);
    // cout << ans << endl;
    for (auto& a: ans) {
        for (auto& b: a) {
            cout << b << '\t';
        }
        cout << endl;
    }
    cout << endl;
    return 0;
}
