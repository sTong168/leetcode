/*
 * @lc app=leetcode.cn id=240 lang=cpp
 *
 * [240] 搜索二维矩阵 II
 */

// @lc code=start
#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // Your runtime beats 19.39 % of cpp submissions
        // Your memory usage beats 82.02 % of cpp submissions (18.2 MB)
        // for (auto& v: matrix) {
        //     auto it = lower_bound(v.begin(), v.end(), target);
        //     if (it != v.end() && *it == target)
        //         return 1;
        // }
        // return 0;

        // ====Z====
        // Your runtime beats 82.05 % of cpp submissions
        // Your memory usage beats 45.53 % of cpp submissions (18.4 MB)
        int x = 0, y = matrix[0].size()-1;
        while (1) {
            if (matrix[x][y] > target)
                if (y > 0) --y;
                else break;
            else if (matrix[x][y] < target) {
                if (x < matrix.size()-1) ++x;
                else break;
            } else {
                return 1;
            }
        }
        return 0;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<vector<int>> matrix;
    matrix = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    // matrix = {{1,2,3},{4,5,6},{7,8,9}};
    int target = 4;
    auto ans = s.searchMatrix(matrix, target);
    cout << ans << endl;
    // for (auto& a: matrix) {
    //     for (auto& b: a) {
    //         cout << b << '\t';
    //     }
    //     cout << endl;
    // }
    // cout << endl;
    return 0;
}
