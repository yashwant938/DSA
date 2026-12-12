// Pattern 12
// Practice | https://takeuforward.org/practice/dsa/pattern-12?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void pattern12(int n) {

        for(int i = 1; i <= n; i++) {

            // Left increasing numbers
            for(int j = 1; j <= i; j++) {
                cout << j;
            }

            // Middle spaces
            for(int j = 1; j <= 2*(n-i); j++) {
                cout << " ";
            }

            // Right decreasing numbers
            for(int j = i; j >= 1; j--) {
                cout << j;
            }

            cout << endl;
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "1  1\n1221";
        return practice::output([&] { solution.pattern12(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "1    1\n12  21\n123321";
        return practice::output([&] { solution.pattern12(3); }) == expected;
    });

    return tests.finish();
}
