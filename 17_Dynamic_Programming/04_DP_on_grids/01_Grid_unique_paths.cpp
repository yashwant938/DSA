// Grid unique paths
// Practice | https://takeuforward.org/practice/dsa/grid-unique-paths?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=sdE0A2Oxofw

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int uniquePaths(int m, int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int m = 3;
        int n = 2;
        const int expected = 3;
        return solution.uniquePaths(m, n) == expected;
    });

    tests.check([] {
        Solution solution;
        int m = 2;
        int n = 4;
        const int expected = 4;
        return solution.uniquePaths(m, n) == expected;
    });

    return tests.finish();
}
