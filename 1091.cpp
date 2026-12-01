/*
 * @lc app=leetcode.cn id=1091 lang=cpp
 *
 * [1091] 二进制矩阵中的最短路径
 */

// @lc code=start
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        char n(grid.size());
        vector<int> dist(n*n,INT_MAX);
        dist[n*n-1] = 1;
        vector<bool> done(n*n, 0);
        if (grid[n-1][n-1] != 0)
            return -1;
        // =========Dijkstra=========
        // priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq; // {dist, u}
        // pq.push({1, n*n-1});
        // while (!pq.empty()) {
        //     auto [d, u] = pq.top(); pq.pop();
        //     if (done[u]) continue;
        //     if (u == 0) return d;
        //     done[u] = 1;
        //     int x(u/n), y(u%n);
        //     int v;
        //     for (char dx = -1; dx <= 1; ++dx) {
        //         for (char dy = -1; dy <= 1; ++dy) {
        //             if (x+dx<0||x+dx>=n||y+dy<0||y+dy>=n) continue;
        //             v = (x+dx)*n+y+dy;
        //             if (!done[v] && grid[v/n][v%n] == 0) {
        //                 if (dist[v] > d + 1) {
        //                 dist[v] = d + 1;
        //                 pq.push({dist[v], v});
        //             }
        //             }
        //         }
        //     }
        // }
        // ============A*============
        // f = g + h; g: dist; h: distance predict
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq; // {f, u}
        auto h = [n] (int u) {int i=u/n; int j=u%n; return max(i, j);}; // 计算到原点的距离作为 h
        pq.push({1+h(n*n-1), n*n-1}); // 初始化时将原来的dist改成dist+h
        while (!pq.empty()) {
            auto [f, u] = pq.top(); pq.pop();
            if (done[u]) continue;
            if (u == 0) return dist[u];
            done[u] = 1;
            int x(u/n), y(u%n);
            int v;
            for (char dx = -1; dx <= 1; ++dx) {
                for (char dy = -1; dy <= 1; ++dy) {
                    if (x+dx<0||x+dx>=n||y+dy<0||y+dy>=n) continue;
                    v = (x+dx)*n+y+dy;
                    if (!done[v] && grid[v/n][v%n] == 0) {
                        if (dist[v] > dist[u] + 1) {
                        dist[v] = dist[u] + 1;
                        pq.push({dist[v]+h(v), v}); // 入队时将原来的dist改成dist+h
                    }
                    }
                }
            }
        }
        return -1;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<vector<int>> grid = {{0,0,0},{1,1,0},{1,1,0}};
    cout << s.shortestPathBinaryMatrix(grid) << endl;
    return 0;
}
