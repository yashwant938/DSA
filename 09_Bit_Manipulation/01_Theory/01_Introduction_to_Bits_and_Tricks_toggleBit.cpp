// Introduction to Bits and Tricks - toggleBit
// Lesson exercise | https://takeuforward.org/learning/dsa/introduction-to-bits-and-tricks?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/qQd-ViW7bfk?si=QtdNaRhHmZb08Mr8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int toggleBit(int n, int bitIndex) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 4;
        int bitIndex = 0;
        const int expected = 5;
        return solution.toggleBit(n, bitIndex) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 7;
        int bitIndex = 1;
        const int expected = 5;
        return solution.toggleBit(n, bitIndex) == expected;
    });

    return tests.finish();
}
