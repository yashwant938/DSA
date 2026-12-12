// Check if the Number is Armstrong
// Practice | https://takeuforward.org/practice/dsa/check-if-the-number-if-armstrong?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1xNbjMdbjug?t=1418

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isArmstrong(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 153;
        const bool expected = true;
        return solution.isArmstrong(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 12;
        const bool expected = false;
        return solution.isArmstrong(n) == expected;
    });

    return tests.finish();
}
