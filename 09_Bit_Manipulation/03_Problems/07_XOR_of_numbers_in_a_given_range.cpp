// XOR of numbers in a given range
// Practice | https://takeuforward.org/practice/dsa/xor-of-numbers-in-a-given-range?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/WqGb7159h7Q?si=uGUEbNUUaIN_6Vvr

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findRangeXOR(int l,int r) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int l = 1;
        int r = 3;
        const int expected = 0;
        return solution.findRangeXOR(l, r) == expected;
    });

    tests.check([] {
        Solution solution;
        int l = 2;
        int r = 4;
        const int expected = 5;
        return solution.findRangeXOR(l, r) == expected;
    });

    return tests.finish();
}
