// Pattern 21
// Practice | https://takeuforward.org/practice/dsa/pattern-21?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void pattern21(int n) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {

                if (i == 1 || i == n || j == 1 || j == n) {
                    cout << "*";
                } else {
                    cout << " ";
                }

            }
            cout << endl;
        }
    }
};


int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "**\n**";
        return practice::output([&] { solution.pattern21(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "***\n* *\n***";
        return practice::output([&] { solution.pattern21(3); }) == expected;
    });

    return tests.finish();
}
