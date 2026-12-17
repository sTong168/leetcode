/*
 * @lc app=leetcode.cn id=76 lang=cpp
 *
 * [76] 最小覆盖子串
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
    string minWindow(string s, string t) {
        unordered_map<char, int> mps, mpt;
        for (char& c: t)
            ++mpt[c];
        int l = 0, r = t.size(), ansl = -1, ansr = t.size();
        for (int m = l; m < r; ++m)
            ++mps[s[m]];
        if (mps == mpt) return s.substr(l, r-l);
        while (r - l >= t.size()) {
            bool in = 1;
            for (auto& it: mpt) {
                if (mps[it.first] < it.second) {
                    in = 0;
                    break;
                }
            }
            if (in) {
                if (ansl == -1 || r - l < ansr - ansl) {
                    ansl = l;
                    ansr = r;
                }
                if (mps[s[l]] == 1)
                    mps.erase(s[l]);
                else
                    --mps[s[l]];
                ++l;
            } else {
                if (r < s.size()) {
                    ++mps[s[r]];
                    ++r;
                } else break;
            }
        }
        return ansl == -1 ? "" : s.substr(ansl, ansr - ansl);
    }
};
// @lc code=end
int main() {
    Solution s;
    string ss = "cabwefgewcwaefgcf";
    string st = "cae";
    auto ans = s.minWindow(ss, st);
    cout << "\"" << ans << "\"" << endl;
    // for (auto& a: ans)
    //     cout << a << '\t';
    // cout << endl;
    return 0;
}
