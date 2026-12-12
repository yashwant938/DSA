// Divide two numbers without multiplication and division
// Practice | https://takeuforward.org/practice/dsa/divide-two-numbers-without-multiplication-and-division?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/pBD4B1tzgVc?si=G9c5pEE-RrzeU6sz

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int divide(int dividend, int divisor) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int dividend = 10;
        int divisor = 3;
        const int expected = 3;
        return solution.divide(dividend, divisor) == expected;
    });

    tests.check([] {
        Solution solution;
        int dividend = 7;
        int divisor = -3;
        const int expected = -2;
        return solution.divide(dividend, divisor) == expected;
    });

    return tests.finish();
}
