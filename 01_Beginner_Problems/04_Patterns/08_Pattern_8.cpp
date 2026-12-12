// Pattern 8
// Practice | https://takeuforward.org/practice/dsa/pattern-8?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void pattern8(int n) {
        for(int i=1; i<=n; i++) {

            // Spaces
            for(int j=1; j<i; j++) {
                cout << " ";
            }

            // Stars
            for(int j=1; j<=2*(n-i)+1; j++) {
                cout << "*";
            }

            cout << endl;
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "***\n *";
        return practice::output([&] { solution.pattern8(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "*****\n ***\n  *";
        return practice::output([&] { solution.pattern8(3); }) == expected;
    });

    return tests.finish();
}
