/*
 * @lc app=leetcode.cn id=42 lang=cpp
 *
 * [42] 接雨水
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int trap(vector<int>& height) {
        // ===my way1====
        // Your runtime beats 100 % of cpp submissions
        // Your memory usage beats 48.14 % of cpp submissions (25.6 MB)
        if (height.size() <= 2) return 0;
        int M = 0;
        vector<int> iM;
        for (int i = 0; i < height.size(); ++i)
            M = max(M, height[i]);
        for (int i = 0; i < height.size(); ++i) {
            if (height[i] == M)
                iM.push_back(i);
        }
        int v(0), l(0), r(0);
        while (l < iM.front()) {
            r = l + 1;
            if (height[r] >= height[l]) {
                l = r;
            } else {
                ++r;
                while (r <= iM.front()) {
                    if (height[l] <= height[r]) {
                        int bar = min(height[l], height[r]);
                        for (int m = l + 1; m < r; ++m) {
                            if (bar - height[m] > 0)
                                v += bar - height[m];
                        }
                        l = r;
                        break;
                    }
                    ++r;
                }
            }
        }
        r = height.size() - 1;
        while (r > iM.back()) {
            l = r - 1;
            if (height[r] <= height[l]) {
                r = l;
            } else {
                --l;
                while (l >= iM.front()) {
                    if (height[l] >= height[r]) {
                        int bar = min(height[l], height[r]);
                        for (int m = l + 1; m < r; ++m) {
                            if (bar - height[m] > 0)
                                v += bar - height[m];
                        }
                        r = l;
                        break;
                    }
                    --l;
                }
            }
        }
        if (iM.size() >= 2) {
            for (int m = iM.front()+1; m < iM.back(); ++m) {
                v += M - height[m];
            }
        }
        return v;

        // ======my way2=====
        // Your runtime beats 31.02 % of cpp submissions
        // Your memory usage beats 45.53 % of cpp submissions (25.9 MB)
        
        // int v = 0;
        // height.insert(height.begin(), 0);
        // height.push_back(0);

        // int M = 0;
        // vector<int> iM;
        // for (int i = 1; i < height.size(); ++i)
        //     M = max(M, height[i]);
        // for (int i = 1; i < height.size(); ++i) {
        //     if (height[i] == M)
        //         iM.push_back(i);
        // }
        // //   A /
        // //  /\/B
        // // /
        // vector<pair<int,int>> climax; // iA, iB
        // for (int i = 1; i <= iM.front(); ++i) {
        //     if (!climax.empty() && height[i] > height[climax.back().first] && climax.back().second == INT_MAX)
        //         climax.back().second = i;
        //     if (i == iM.front()) continue;
        //     if (height[i] >= height[i-1] && height[i] >= height[i+1]) {
        //         if (climax.empty() || height[i] > height[climax.back().first])
        //             climax.push_back({i, INT_MAX});
        //     }
        // }
        // for (auto& it: climax) {
        //     int bar = min(height[it.first], height[it.second]);
        //     for (int m = it.first + 1; m < it.second; ++m) {
        //         v += bar - height[m];
        //     }
        // }
        // // \ A
        // // B\/\ 
        // //     \  
        // // climax.clear();
        // vector<pair<int,int>> climax1;
        // for (int i = height.size() - 2; i >= iM.back(); --i) {
        //     if (!climax1.empty() && height[i] > height[climax1.back().first] && climax1.back().second == INT_MAX)
        //         climax1.back().second = i;
        //     if (i == iM.back()) continue;
        //     if (height[i] >= height[i-1] && height[i] >= height[i+1]) {
        //         if (climax1.empty() || height[i] > height[climax1.back().first])
        //             climax1.push_back({i, INT_MAX});
        //     }
        // }
        // for (auto& it: climax1) {
        //     int bar = min(height[it.first], height[it.second]);
        //     for (int m = it.first - 1; m > it.second; --m) {
        //         v += bar - height[m];
        //     }
        // }
        // // \  /
        // // A\/B
        // for (int i = iM.front() + 1; i < iM.back(); ++i)
        //     v += M - height[i];
        // return v;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> height = {1,0,0,0,1};
    cout << s.trap(height) << endl;
    return 0;
}
