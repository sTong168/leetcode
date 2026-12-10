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
#include <unordered_set>
using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // ====my way====
        // 976/1036 cases passed (N/A)
        // int n = s.size();
        // int l = 0, r = n - 1;
        // int len;
        // unordered_map<char, int> mp;
        // for (char& c: s)
        //     if (!mp.count(c))
        //         mp[c] = 1;
        //     else
        //         ++mp[c];
        // bool flag = 1; // 0:-> 1:<-    
        // for (len = n; len > 0; --len) {
        //     int cnt = 0;
        //     for (auto& it: mp)
        //         if (it.second)
        //             ++cnt;
        //     if (cnt == len)
        //         return len;

        //     while (flag ? l != 0 : r != n-1) {
        //         if (flag == 0) {
        //             --mp[s[l++]];
        //             ++mp[s[++r]];
        //         } else {
        //             --mp[s[r--]];
        //             ++mp[s[--l]];
        //         }
        //         cnt = 0;
        //         for (auto& it: mp)
        //             if (it.second)
        //                 ++cnt;
        //         if (cnt == len)
        //             return len;
        //     }
        //     flag = !flag;

        //     if (flag == 1)
        //         --mp[s[l++]];
        //     else 
        //         --mp[s[r--]];
        // }
        // return len;

        // =====slide window(double ptr)=====
        // Your runtime beats 43.36 % of cpp submissions
        // Your memory usage beats 67.75 % of cpp submissions (18.9 MB)
        if (s.size() == 0) return 0;
        int left(0), right(1);
        int n(s.size());
        int len = 1;
        int cnt = 1;
        unordered_map<char, int> mp;
        mp[s[left]]++;
        while (left < n - len) {
            while(cnt == right - left) {
                mp[s[right]]++;
                len = max(len, right - left);
                if (right < n)
                    ++right;
                cnt = 0;
                for (auto& it: mp)
                    if (it.second)
                        ++cnt;
            }
            if (cnt != right - left) {
                mp[s[left++]]--;
            }
        }
        return len;
    }
};
// @lc code=end
int main() {
    Solution s;
    string str = "eedda";
    cout << s.lengthOfLongestSubstring(str) << endl;
    return 0;
}
