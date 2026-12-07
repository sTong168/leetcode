/*
 * @lc app=leetcode.cn id=763 lang=cpp
 *
 * [763] 划分字母区间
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
    vector<int> partitionLabels(string s) {
        // cur str: i
        // for new item c:
        //   if c in str[j]
        //.    for k in (j, i]
        //       str[j].length += str[k].length;
        //.      str[k].emit;
        //   else 
        //.    k = i + 1;
        //.    str[k].length++;
        int curStr(-1);
        vector<int> ans{};
        unordered_map<char, int> mp;
        for (auto ci = s.begin(); ci != s.end(); ++ci) {
            char c = *ci;
            auto it = mp.find(c);
            if (it != mp.end()) { // found
                int tarStr = it->second;
                while (curStr > tarStr) {
                    for (auto cit = ci - 1; *cit != c; --cit) // cit: char iterator temp
                        mp[*cit] = tarStr;
                    ans[tarStr] += ans[curStr--];
                    ans.pop_back();
                }
                ++ans[curStr];
            } else {
                mp[c] = ++curStr;
                ans.push_back(1);
            }
        }
        return ans;
    }
};
// @lc code=end
int main() {
    Solution s;
    string str = "hijhklij";
    auto ans =  s.partitionLabels(str);
    for (auto a: ans) {
        cout << a << '\t';
    }
    cout << endl;
}
