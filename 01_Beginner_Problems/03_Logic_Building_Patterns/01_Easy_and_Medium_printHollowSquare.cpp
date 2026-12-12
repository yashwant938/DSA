// Easy and Medium - printHollowSquare
// Lesson exercise | https://takeuforward.org/learning/dsa/easy-and-medium?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void printHollowSquare(int n) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "**\n**";
        return practice::output([&] { solution.printHollowSquare(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "***\n* *\n***";
        return practice::output([&] { solution.printHollowSquare(3); }) == expected;
    });

    return tests.finish();
}
