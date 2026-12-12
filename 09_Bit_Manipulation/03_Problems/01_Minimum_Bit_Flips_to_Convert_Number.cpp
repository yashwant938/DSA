// Minimum Bit Flips to Convert Number
// Practice | https://takeuforward.org/practice/dsa/minimum-bit-flips-to-convert-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/OOdrmcfZXd8?si=rnkRVz1UiVBKWC69

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minBitsFlip(int start, int goal) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int start = 10;
        int goal = 7;
        const int expected = 3;
        return solution.minBitsFlip(start, goal) == expected;
    });

    tests.check([] {
        Solution solution;
        int start = 3;
        int goal = 4;
        const int expected = 3;
        return solution.minBitsFlip(start, goal) == expected;
    });

    return tests.finish();
}
