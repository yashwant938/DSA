// Check if a Number is Power of 2 or Not
// Practice | https://takeuforward.org/practice/dsa/check-if-a-number-is-power-of-2-or-not?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isPowerOfTwo(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 16;
        const bool expected = true;
        return solution.isPowerOfTwo(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 12;
        const bool expected = false;
        return solution.isPowerOfTwo(n) == expected;
    });

    return tests.finish();
}
