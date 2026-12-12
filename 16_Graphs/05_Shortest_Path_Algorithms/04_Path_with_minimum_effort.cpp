// Path with minimum effort
// Practice | https://takeuforward.org/practice/dsa/path-with-minimum-effort?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/0ytpZyiZFhA

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int MinimumEffort(vector<vector<int>> &heights) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> heights = {{1, 2, 2}, {3, 8, 2}, {5, 3, 5}};
        const int expected = 2;
        return solution.MinimumEffort(heights) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> heights = {{1, 2, 3}, {3, 8, 4}, {5, 3, 5}};
        const int expected = 1;
        return solution.MinimumEffort(heights) == expected;
    });

    return tests.finish();
}
