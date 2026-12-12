// Pattern 10
// Practice | https://takeuforward.org/practice/dsa/pattern-10?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void pattern10(int n) {

        // Increasing triangle
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= i; j++) {
                cout << "*";
            }
            cout << endl;
        }

        // Decreasing triangle
        for(int i = n-1; i >= 1; i--) {
            for(int j = 1; j <= i; j++) {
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
        const string expected = "*\n**\n*";
        return practice::output([&] { solution.pattern10(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "*\n**\n***\n**\n*";
        return practice::output([&] { solution.pattern10(3); }) == expected;
    });

    return tests.finish();
}
