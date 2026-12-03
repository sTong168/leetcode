/*
 * @lc app=leetcode.cn id=62 lang=cpp
 *
 * [62] 不同路径
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n, 0));
        dp[0][0] = 1;
        for (int x = 0; x < m; ++x) {
            for (int y = 0; y < n; ++y) {
                    if (x+1<m)
                        dp[x+1][y] += dp[x][y];
                    if (y+1<n)
                        dp[x][y+1] += dp[x][y];
            }
        }
        return dp[m-1][n-1];
    }
};
// @lc code=end
int main() {
    Solution s;
    int m(8), n(2);
    cout << s.uniquePaths(m, n) << endl;
}
