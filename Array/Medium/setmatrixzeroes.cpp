#include <bits/stdc++.h>
using namespace std;

// Set Matrix Zeroes in O(1) auxiliary space using first row & first col as markers
void setMatrixZeroes(vector<vector<int>>& mat) {
    int n = static_cast<int>(mat.size());
    int m = static_cast<int>(mat[0].size());
    int col0 = 1;

    // Pass 1: Record zero rows in mat[i][0] and zero cols in mat[0][j] (and col0)
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (mat[i][j] == 0) {
                mat[i][0] = 0;
                if (j != 0) mat[0][j] = 0;
                else col0 = 0;
            }
        }
    }

    // Pass 2: Zero interior cells (1..n-1, 1..m-1) using markers
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            if (mat[i][0] == 0 || mat[0][j] == 0) {
                mat[i][j] = 0;
            }
        }
    }

    // Pass 3: Zero first row, then first column
    if (mat[0][0] == 0) {
        for (int j = 0; j < m; j++) mat[0][j] = 0;
    }
    if (col0 == 0) {
        for (int i = 0; i < n; i++) mat[i][0] = 0;
    }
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

    setMatrixZeroes(mat);
    for (const auto& row : mat) {
        for (int j = 0; j < m; j++)
            cout << row[j] << (j + 1 == m ? '\n' : ' ');
    }
    return 0;
}
