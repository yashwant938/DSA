// Check for Perfect Number
// Practice | https://takeuforward.org/practice/dsa/check-for-perfect-number?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isPerfect(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 6;
        const bool expected = true;
        return solution.isPerfect(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 4;
        const bool expected = false;
        return solution.isPerfect(n) == expected;
    });

    return tests.finish();
}
