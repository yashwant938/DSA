// Pattern 15
// Practice | https://takeuforward.org/practice/dsa/pattern-15?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void pattern15(int n) {

        for(int i = n; i >= 1; i--) {

            for(int j = 0; j < i; j++) {
                cout << char('A' + j);
            }

            cout << endl;
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "AB\nA";
        return practice::output([&] { solution.pattern15(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "ABC\nAB\nA";
        return practice::output([&] { solution.pattern15(3); }) == expected;
    });

    return tests.finish();
}
