// Pattern 16
// Practice | https://takeuforward.org/practice/dsa/pattern-16?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void pattern16(int n) {

        for(int i = 1; i <= n; i++) {

            for(int j = 1; j <= i; j++) {
                cout << char('A' + i - 1);
            }

            cout << endl;
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "A\nBB";
        return practice::output([&] { solution.pattern16(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "A\nBB\nCCC";
        return practice::output([&] { solution.pattern16(3); }) == expected;
    });

    return tests.finish();
}
