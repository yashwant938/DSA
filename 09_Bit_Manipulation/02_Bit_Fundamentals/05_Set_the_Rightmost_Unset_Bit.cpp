// Set the Rightmost Unset Bit
// Practice | https://takeuforward.org/practice/dsa/set-the-rightmost-unset-bit?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int setRightmostUnsetBit(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 10;
        const int expected = 11;
        return solution.setRightmostUnsetBit(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 13;
        const int expected = 15;
        return solution.setRightmostUnsetBit(n) == expected;
    });

    return tests.finish();
}
