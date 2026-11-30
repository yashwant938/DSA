#include <bits/stdc++.h>
using namespace std;

// Number of Islands (Grid BFS Flood): O(R * C) time, O(R * C) space.
void bfsFlood(int sr, int sc, vector<vector<int>>& vis, const vector<vector<char>>& grid) {
    int n = static_cast<int>(grid.size());
    int m = static_cast<int>(grid[0].size());
    queue<pair<int, int>> q;
    vis[sr][sc] = 1;
    q.push({sr, sc});

    while (!q.empty()) {
        int r = q.front().first;
        int c = q.front().second;
        q.pop();
        for (int dr = -1; dr <= 1; dr++) {
            for (int dc = -1; dc <= 1; dc++) {
                int nr = r + dr, nc = c + dc;
                if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                    grid[nr][nc] == '1' && !vis[nr][nc]) {
                    vis[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }
    }
}

int numIslands(const vector<vector<char>>& grid) {
    if (grid.empty() || grid[0].empty()) return 0;
    int n = static_cast<int>(grid.size()), m = static_cast<int>(grid[0].size());
    vector<vector<int>> vis(n, vector<int>(m, 0));
    int count = 0;
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            if (!vis[r][c] && grid[r][c] == '1') {
                count++;
                bfsFlood(r, c, vis, grid);
            }
        }
    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));
    for (int r = 0; r < n; r++)
        for (int c = 0; c < m; c++)
            cin >> grid[r][c];

    cout << numIslands(grid) << '\n';
    return 0;
}
