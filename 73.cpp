/*
 * @lc app=leetcode.cn id=73 lang=cpp
 *
 * [73] 矩阵置零
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <deque>
#include <unordered_map>
using namespace std;
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<bool> nx(m, 0), ny(n, 0);
        for (int x = 0; x < m; ++x) {
            for (int y = 0; y < n; ++y) {
                if (matrix[x][y] != 0) continue;
                nx[x] = 1; ny[y] = 1;
            }
        }
        for (int x = 0; x < m; ++x) {
            for (int y = 0; y < n; ++y) {
                if (nx[x] || ny[y])
                    matrix[x][y] = 0;
            }
        }
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<vector<int>> matrix = {{0,1}};
    for (auto& a: matrix) {
        for (auto& b: a)
            cout << b << '\t';
        cout << endl;
    }
    cout << endl;
    s.setZeroes(matrix);
    // cout << ans << endl;
    for (auto& a: matrix) {
        for (auto& b: a)
            cout << b << '\t';
        cout << endl;
    }
    cout << endl;
    return 0;
}
