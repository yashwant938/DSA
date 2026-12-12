// Most stones removed with same row or column
// Practice | https://takeuforward.org/practice/dsa/most-stones-removed-with-same-row-or-column?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/OwMNX8SPavM

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxRemove(vector<vector<int>>& stones, int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> stones = {{0, 0}, {0, 1}};
        int n = 2;
        const int expected = 1;
        return solution.maxRemove(stones, n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> stones = {{0, 0}, {1, 1}};
        int n = 2;
        const int expected = 0;
        return solution.maxRemove(stones, n) == expected;
    });

    return tests.finish();
}
