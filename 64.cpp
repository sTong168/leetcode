/*
 * @lc app=leetcode.cn id=64 lang=cpp
 *
 * [64] 最小路径和
 */

// @lc code=start
#include <cstdint>
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        // =========Dijkstra=========
        // uint8_t m = grid.size();
        // uint8_t n = grid[0].size();
        // const int dx[2] = {1, 0};
        // const int dy[2] = {0, 1};
        // vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        // vector<vector<bool>> done(m, vector<bool>(n, 0));
        // pair<uint8_t, uint8_t> u(UINT8_MAX, UINT8_MAX);
        // priority_queue<pair<uint8_t, uint8_t>, vector<pair<uint8_t, uint8_t>>, greater<>> pq; 
        // pq.push({0, 0});
        // dist[0][0] = grid[0][0];
        // while (!pq.empty()) {
        //     u = pq.top(); pq.pop();
        //     if (u.first == UINT8_MAX || dist[u.first][u.second] == INT_MAX)
        //         break;
        //     done[u.first][u.second] = 1;
        //     if (u.first == m-1 && u.second == n-1)
        //         break;
        //     for (uint8_t x = 0; x < 2; ++x) {
        //         int nx = u.first + dx[x];
        //         int ny = u.second + dy[x];
        //         if (nx < 0 || nx >= m || ny < 0 || ny >= n) continue;
        //         if (dist[nx][ny] > dist[u.first][u.second]+grid[nx][ny]) {
        //             dist[nx][ny] = dist[u.first][u.second]+grid[nx][ny];
        //             pq.push({nx, ny});
        //         }
        //     }
        // }
        // return dist[m-1][n-1];

        // ==========DP===========
        int m(grid.size()), n(grid[0].size());
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        dist[0][0] = grid[0][0];
        const int dx[2] = {0, 1};
        const int dy[2] = {1, 0};
        for (int x = 0; x < m; ++x) {
            for (int y = 0; y < n; ++y) {
                for (char i = 0; i < 2; ++i) {
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (nx >= m || ny >= n) continue;
                    dist[nx][ny] = min(dist[nx][ny], dist[x][y]+grid[nx][ny]);
                } 
            }
        }
        return dist[m-1][n-1];
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<vector<int>> grid = {{1,3,1},{1,5,1},{4,2,1}};
    cout << s.minPathSum(grid) << endl;
}
