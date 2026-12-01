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
using namespace std;
class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int pos = 0;
        string s_cur = s;
        while (!s_cur.empty()) {
            for (string w: wordDict) {
                if (s.substr(pos, w.size()) == w) {
                    pos += w.size();
                    s_cur = s.substr(pos, s.size()-pos);
                }
            }
        }
    }
};
// @lc code=end
int main() {
    Solution s;
    string str = {1,2,5};
    vector<string> wordDict;
    cout << s.wordBreak(str, wordDict) << endl;
}
