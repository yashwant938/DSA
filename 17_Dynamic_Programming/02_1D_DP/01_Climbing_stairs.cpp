// Climbing stairs
// Practice | https://takeuforward.org/practice/dsa/climbing-stairs?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/mLfjzJsN8us

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int climbStairs(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 2;
        const int expected = 2;
        return solution.climbStairs(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        const int expected = 3;
        return solution.climbStairs(n) == expected;
    });

    return tests.finish();
}
