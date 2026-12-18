/*
 * @lc app=leetcode.cn id=48 lang=cpp
 *
 * [48] 旋转图像
 */

// @lc code=start
#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // Your runtime beats 100 % of cpp submissions
        // Your memory usage beats 93.85 % of cpp submissions (9.9 MB)
        int n = matrix.size();
        int temp;
        bool isOdd = n % 2;
        if (isOdd) {
            for (int r = 1; r < 1+n/2; ++r) {
                for (int i = 0; i < 2 * r; ++i) {
                    temp = matrix[n/2+r-i][n/2-r];
                    matrix[n/2+r-i][n/2-r] = matrix[n/2+r][n/2+r-i];
                    matrix[n/2+r][n/2+r-i] = matrix[n/2-r+i][n/2+r];
                    matrix[n/2-r+i][n/2+r] = matrix[n/2-r][n/2-r+i];
                    matrix[n/2-r][n/2-r+i] = temp;
                }
            }
        } else {
            for (int r = 0; r < n/2; ++r) {
                for (int i = 0; i < 2*r+1; ++i) {
                    temp = matrix[n/2+r-i][n/2-1-r];
                    matrix[n/2+r-i][n/2-1-r] = matrix[n/2+r][n/2+r-i];
                    matrix[n/2+r][n/2+r-i] = matrix[n/2-1-r+i][n/2+r];
                    matrix[n/2-1-r+i][n/2+r] = matrix[n/2-1-r][n/2-1-r+i];
                    matrix[n/2-1-r][n/2-1-r+i] = temp;
                }
            }
        }
        
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<vector<int>> matrix;
    matrix = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    // matrix = {{1,2,3},{4,5,6},{7,8,9}};
    s.rotate(matrix);
    // cout << ans << endl;
    for (auto& a: matrix) {
        for (auto& b: a) {
            cout << b << '\t';
        }
        cout << endl;
    }
    cout << endl;
    return 0;
}
