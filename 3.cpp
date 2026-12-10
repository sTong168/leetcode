/*
 * @lc app=leetcode.cn id=3 lang=cpp
 *
 * [3] 无重复字符的最长子串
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
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int l = 0, r = n - 1;
        int len;
        unordered_map<char, int> mp;
        for (char& c: s)
            if (!mp.count(c))
                mp[c] = 1;
            else
                ++mp[c];
        bool flag = 1; // 0:-> 1:<-    
        for (len = n; len > 0; --len) {
            int cnt = 0;
            for (auto& it: mp)
                if (it.second)
                    ++cnt;
            if (cnt == len)
                return len;

            while (flag ? l != 0 : r != n-1) {
                if (flag == 0) {
                    --mp[s[l++]];
                    ++mp[s[++r]];
                } else {
                    --mp[s[r--]];
                    ++mp[s[--l]];
                }
                cnt = 0;
                for (auto& it: mp)
                    if (it.second)
                        ++cnt;
                if (cnt == len)
                    return len;
            }
            flag = !flag;

            if (flag == 1)
                --mp[s[l++]];
            else 
                --mp[s[r--]];
        }
        return len;
    }
};
// @lc code=end
int main() {
    Solution s;
    string str = "edd";
    cout << s.lengthOfLongestSubstring(str) << endl;
    return 0;
}
