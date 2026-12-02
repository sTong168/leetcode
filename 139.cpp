/*
 * @lc app=leetcode.cn id=139 lang=cpp
 *
 * [139] 单词拆分
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <deque>
using namespace std;
class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        // =========DP=========
        // vector<bool> dp(s.size() + 1); // dp[i]表示 s[0:i]是否能通过 wordDist 拼接得到
        // dp[0] = 1;
        // for (int i = 0; i < s.size(); ++i) {
        //     if (dp[i]) {
        //         for (int j = 0; j < wordDict.size(); ++j) {
        //             if (s.substr(i, wordDict[j].size()) == wordDict[j]) {
        //                 dp[i + wordDict[j].size()] = 1;
        //                 if (dp[s.size()]) break;
        //             }
        //         }
        //     }
        // }
        // return dp[s.size()];
        // =========BFS=========
        vector<bool> visited(s.size() + 1, 0);
        deque<int> dq; // 每一个 s 的下标都是一个节点,看作图遍历问题,找到从 0 到 s.size()的通路
        dq.push_back(0);
        visited[0] = 1;
        while(!dq.empty()) {
            int node = dq.front(); dq.pop_front();
            for (auto& w: wordDict) {
                int nxt = node + w.size();
                if (nxt > s.size()) continue;
                if (!visited[nxt] && s.substr(node, w.size()) == w) {
                    dq.push_back(nxt);
                    visited[nxt] = 1;
                }
            }
        }
        return visited[s.size()];
    }
};
// @lc code=end
int main() {
    Solution s;
    string str = "catsandog";
    vector<string> wordDict = {"catsand", "og"};
    cout << s.wordBreak(str, wordDict) << endl;
}
