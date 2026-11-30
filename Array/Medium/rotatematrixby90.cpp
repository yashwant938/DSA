#include <bits/stdc++.h>
using namespace std;

// Rotate an n x n matrix 90 degrees clockwise in-place:
// Step 1: Transpose across main diagonal (mat[i][j] <-> mat[j][i])
// Step 2: Reverse every row
void rotateMatrix90(vector<vector<int>>& mat) {
    int n = static_cast<int>(mat.size());
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            swap(mat[i][j], mat[j][i]);
        }
    }
    for (int i = 0; i < n; i++) {
        reverse(mat[i].begin(), mat[i].end());
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<vector<int>> mat(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];

    rotateMatrix90(mat);
    for (const auto& row : mat) {
        for (int j = 0; j < n; j++)
            cout << row[j] << (j + 1 == n ? '\n' : ' ');
    }
    return 0;
}
