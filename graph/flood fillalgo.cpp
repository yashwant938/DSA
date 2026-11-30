#include <bits/stdc++.h>
using namespace std;

// LeetCode 733: Flood Fill (4-directional DFS)
class Solution {
    void dfs(int r, int c, int origColor, int newColor, vector<vector<int>>& image) {
        int n = static_cast<int>(image.size());
        int m = static_cast<int>(image[0].size());
        if (r < 0 || r >= n || c < 0 || c >= m || image[r][c] != origColor) return;

        image[r][c] = newColor;
        static const int dr[4] = {-1, 0, 1, 0};
        static const int dc[4] = {0, 1, 0, -1};
        for (int k = 0; k < 4; k++) {
            dfs(r + dr[k], c + dc[k], origColor, newColor, image);
        }
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int origColor = image[sr][sc];
        if (origColor != color) {
            dfs(sr, sc, origColor, color, image);
        }
        return image;
    }
};
