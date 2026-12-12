// Count the Number of Set Bits
// Practice | https://takeuforward.org/practice/dsa/count-the-number-of-set-bits?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countSetBits(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 5;
        const int expected = 2;
        return solution.countSetBits(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 15;
        const int expected = 4;
        return solution.countSetBits(n) == expected;
    });

    return tests.finish();
}
