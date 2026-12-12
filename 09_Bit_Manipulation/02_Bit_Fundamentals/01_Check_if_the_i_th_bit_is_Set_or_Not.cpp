// Check if the i-th bit is Set or Not
// Practice | https://takeuforward.org/practice/dsa/check-if-the-i-th-bit-is-set-or-not?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool checkIthBit(int n, int i) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 5;
        int i = 0;
        const bool expected = true;
        return solution.checkIthBit(n, i) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 8;
        int i = 1;
        const bool expected = false;
        return solution.checkIthBit(n, i) == expected;
    });

    return tests.finish();
}
