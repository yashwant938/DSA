// Pattern 17
// Practice | https://takeuforward.org/practice/dsa/pattern-17?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void pattern17(int n) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = " A\nABA";
        return practice::output([&] { solution.pattern17(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "  A\n ABA\nABCBA";
        return practice::output([&] { solution.pattern17(3); }) == expected;
    });

    return tests.finish();
}
