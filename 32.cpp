/*
 * @lc app=leetcode.cn id=32 lang=cpp
 *
 * [32] 最长有效括号
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;
class Solution {
public:
    int longestValidParentheses(string s) {
        vector<int> dp(s.size(), 0);
        if (s == "") return 0;
        dp[0] = 0;
        int maxLen(0);
        for (int i = 1; i < s.size(); ++i) {
            if (s[i] == '(')
                dp[i] = 0;
            else if (s[i] == ')') {
                if (s[i-1] == '(')
                    dp[i] = (i == 1) ? 2 : dp[i-2] + 2;
                else {
                    int j = i - dp[i-1] - 1;
                    if (j >= 0 && s[j] == '(')
                        dp[i] = dp[i-1] + 2 + ((j >= 1) ? dp[j-1] : 0);
                }
            }
            maxLen = max(maxLen, dp[i]);
        }
        return maxLen;
    }
};
//=========
// @lc code=end
int main() {
    Solution s;
    string str = "()(())";
    cout << s.longestValidParentheses(str) << endl;
}
