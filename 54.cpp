/*
 * @lc app=leetcode.cn id=54 lang=cpp
 *
 * [54] 螺旋矩阵
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <deque>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int m = matrix.size(), n = matrix[0].size();
        int x = 0, y = 0;
        int state = 0, cnt = 0;
        if (n == 1) state = 1;
        while (cnt < m * n) {
            ans.push_back(matrix[x][y]);
            ++cnt;
            if (state % 4 == 0) {
                ++y;
                if (y >= n - state/4) {
                    state++;
                    --y; ++x;
                }
            } else if (state % 4 == 1) {
                ++x;
                if (x >= m - state/4) {
                    state++;
                    --x; --y;
                }
                    
            } else if (state % 4 == 2) {
                --y;
                if (y < state/4) {
                    state++;
                    ++y; --x;
                }
                    
            } else if (state % 4 == 3) {
                --x;
                if (x <= state/4) {
                    state++;
                    ++x; ++y;
                }
                    
            }
        }
        return ans;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<vector<int>> matrix = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    auto ans = s.spiralOrder(matrix);
    // cout << ans << endl;
    for (auto& a: ans) {
        cout << a << '\t';
    }
    cout << endl;
    return 0;
}
