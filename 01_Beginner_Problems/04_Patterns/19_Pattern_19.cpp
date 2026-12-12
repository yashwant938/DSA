// Pattern 19
// Practice | https://takeuforward.org/practice/dsa/pattern-19?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void pattern19(int n) {

        // Upper half
        for(int i = 1; i <= n; i++) {

            // Left stars
            for(int j = 1; j <= n-i+1; j++) {
                cout << "*";
            }

            // Middle spaces
            for(int j = 1; j <= 2*(i-1); j++) {
                cout << " ";
            }

            // Right stars
            for(int j = 1; j <= n-i+1; j++) {
                cout << "*";
            }

            cout << endl;
        }

        // Lower half
        for(int i = 1; i <= n; i++) {

            // Left stars
            for(int j = 1; j <= i; j++) {
                cout << "*";
            }

            // Middle spaces
            for(int j = 1; j <= 2*(n-i); j++) {
                cout << " ";
            }

            // Right stars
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
        const string expected = "****\n*  *\n*  *\n****";
        return practice::output([&] { solution.pattern19(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "******\n**  **\n*    *\n*    *\n**  **\n******";
        return practice::output([&] { solution.pattern19(3); }) == expected;
    });

    return tests.finish();
}
