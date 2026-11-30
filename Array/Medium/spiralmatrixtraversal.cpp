#include <bits/stdc++.h>
using namespace std;

// Spiral Matrix Traversal (LC 54): Four shrinking walls — O(m * n) time, O(1) extra space.
vector<int> spiralOrder(const vector<vector<int>>& mat) {
    if (mat.empty() || mat[0].empty()) return {};
    int top = 0, bottom = static_cast<int>(mat.size()) - 1;
    int left = 0, right = static_cast<int>(mat[0].size()) - 1;
    vector<int> ans;
    ans.reserve(mat.size() * mat[0].size());

    while (top <= bottom && left <= right) {
        for (int c = left; c <= right; c++) ans.push_back(mat[top][c]);
        top++;

        for (int r = top; r <= bottom; r++) ans.push_back(mat[r][right]);
        right--;

        if (top <= bottom) {
            for (int c = right; c >= left; c--) ans.push_back(mat[bottom][c]);
            bottom--;
        }
        if (left <= right) {
            for (int r = bottom; r >= top; r--) ans.push_back(mat[r][left]);
            left++;
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> mat(n, vector<int>(m));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> mat[i][j];

    auto res = spiralOrder(mat);
    for (size_t i = 0; i < res.size(); i++) {
        cout << res[i] << (i + 1 == res.size() ? '\n' : ' ');
    }
    return 0;
}
