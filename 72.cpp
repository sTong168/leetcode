/*
 * @lc app=leetcode.cn id=72 lang=cpp
 *
 * [72] 编辑距离
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
class Solution {
public:
    int minDistance(string word1, string word2) {
        int m = word1.size(), n = word2.size();
        vector<vector<int>> dp(m+1, vector<int>(n+1, 0));
        dp[0][0] = 0;
        for (int i = 1; i <= m; ++i)
            dp[i][0] = i;
        for (int j = 1; j <= n; ++j)
            dp[0][j] = j;
        for (int i = 1; i <= m; ++i) {
            for (int j = 1; j <= n; ++j) {
                dp[i][j] = dp[i-1][j-1];
                if (word1[i-1] != word2[j-1]) {
                    dp[i][j] = min(dp[i][j], dp[i-1][j]);
                    dp[i][j] = min(dp[i][j], dp[i][j-1]);
                    ++dp[i][j];
                }
            }
        }
        return dp[m][n];
    }
};
// @lc code=end
int main() {
    Solution s;
    string word1 = "horse";
    string word2 = "ros";
    cout << s.minDistance(word1, word2) << endl;
}
