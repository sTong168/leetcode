/*
 * @lc app=leetcode.cn id=279 lang=cpp
 *
 * [279] 完全平方数
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;
class Solution {
public:
    int numSquares(int n) {
        // dp[i]表示数字 i-1 中最少完全平方数的个数
        vector<int> dp(n, n);
        dp[0] = 1;
        for (int i = 1; i < n; ++i) {
            int sqrti(int(sqrt(i+1)));
            if (i == sqrti*sqrti-1)
                dp[i] = 1;
            else {
                dp[i] = dp[i - 1] + 1;
                for (int j = 1; j * j <= i; ++j) {
                    dp[i] = min(dp[i], dp[i - j * j] + 1);
                }
            }
        }
        return dp[n - 1];
    }
};
// @lc code=end
int main() {
    Solution s;
    int n = 13;
    cout << s.numSquares(n) << endl;
    //cout << s.numSquares(n) << endl;
}
