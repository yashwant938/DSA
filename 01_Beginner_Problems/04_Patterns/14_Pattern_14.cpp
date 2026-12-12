// Pattern 14
// Practice | https://takeuforward.org/practice/dsa/pattern-14?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void pattern14(int n) {

        for(int i = 1; i <= n; i++) {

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
        const string expected = "A\nAB";
        return practice::output([&] { solution.pattern14(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "A\nAB\nABC";
        return practice::output([&] { solution.pattern14(3); }) == expected;
    });

    return tests.finish();
}
