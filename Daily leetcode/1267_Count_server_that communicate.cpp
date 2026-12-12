#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        vector<int> Rows(grid.size());
        vector<int> Col(grid[0].size());
        
        // Calculate row and column sums
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                Rows[i] += grid[i][j];
                Col[j] += grid[i][j];
            }
        }
        
        int ans = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 1 && (Rows[i] > 1 || Col[j] > 1)) {
                    ans++;
                }
            }
        }
        return ans;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 0}, {0, 1}};
        const int expected = 0;
        return solution.countServers(grid) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> grid = {{1, 0}, {1, 1}};
        const int expected = 3;
        return solution.countServers(grid) == expected;
    });

    return tests.finish();
}
