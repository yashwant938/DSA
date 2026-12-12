// Find square root of a number
// Practice | https://takeuforward.org/practice/dsa/find-square-root-of-a-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Bsv3FPUX_BA

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int floorSqrt(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 36;
        const int expected = 6;
        return solution.floorSqrt(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 28;
        const int expected = 5;
        return solution.floorSqrt(n) == expected;
    });

    return tests.finish();
}
