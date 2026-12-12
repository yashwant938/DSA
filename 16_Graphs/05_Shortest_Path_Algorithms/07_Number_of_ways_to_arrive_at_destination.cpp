// Number of ways to arrive at destination
// Practice | https://takeuforward.org/practice/dsa/number-of-ways-to-arrive-at-destination?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/_-0mx0SmYxA

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countPaths(int n, vector<vector<int>> &roads) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 7;
        vector<vector<int>> roads = {{0, 6, 7}, {0, 1, 2}, {1, 2, 3}, {1, 3, 3}, {6, 3, 3}, {3, 5, 1}, {6, 5, 1}, {2, 5, 1}, {0, 4, 5}, {4, 6, 2}};
        const int expected = 4;
        return solution.countPaths(n, roads) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 6;
        vector<vector<int>> roads = {{0, 5, 8}, {0, 2, 2}, {0, 1, 1}, {1, 3, 3}, {1, 2, 3}, {2, 5, 6}, {3, 4, 2}, {4, 5, 2}};
        const int expected = 3;
        return solution.countPaths(n, roads) == expected;
    });

    return tests.finish();
}
