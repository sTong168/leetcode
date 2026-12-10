/*
 * @lc app=leetcode.cn id=438 lang=cpp
 *
 * [438] 找到字符串中所有字母异位词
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
    vector<int> findAnagrams(string s, string p) {
        // ====my way====
        // Your runtime beats 10.19 % of cpp submissions
        // Your memory usage beats 9.39 % of cpp submissions (15.1 MB)
        unordered_map<char, int> mps, mpp;
        vector<int> ans;
        if (p.size() > s.size()) return ans;
        for (char& c: p)
            ++mpp[c];
        for (int i = 0; i < p.size(); ++i)
            ++mps[s[i]];
        if (mps == mpp)
            ans.push_back(0);
        for (int j = 0; j < s.size()-p.size(); ++j) {
            if (mps[s[j]] > 1)
                --mps[s[j]];
            else
                mps.erase(s[j]);
            ++mps[s[j+p.size()]];
            if (mps == mpp)
                ans.push_back(j+1);
        }
        return ans;
    }
};
// @lc code=end
int main() {
    Solution s;
    string strs = "abc";
    string strp = "cb";
    auto ans = s.findAnagrams(strs, strp);
    for (auto& a: ans)
        cout << a << '\t';
    cout << endl;
    return 0;
}
