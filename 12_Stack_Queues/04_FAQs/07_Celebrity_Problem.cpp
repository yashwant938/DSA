// Celebrity Problem
// Practice | https://takeuforward.org/practice/dsa/celebrity-problem?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/cEadsbTeze4?si=olXYfOs7l-SEn2zl

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int celebrity(vector<vector<int>> &M) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> M = {{0, 1, 1, 0}, {0, 0, 0, 0}, {1, 1, 0, 0}, {0, 1, 1, 0}};
        const int expected = 1;
        return solution.celebrity(M) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> M = {{0, 1}, {1, 0}};
        const int expected = -1;
        return solution.celebrity(M) == expected;
    });

    return tests.finish();
}
