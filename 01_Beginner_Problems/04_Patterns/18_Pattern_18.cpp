// Pattern 18
// Practice | https://takeuforward.org/practice/dsa/pattern-18?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void pattern18(int n) {

        for(int i = 1; i <= n; i++) {

            for(int j = 0; j < i; j++) {
                cout << char('A' + n-i+j);

                if(j < i-1)
                    cout << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "B\nA B";
        return practice::output([&] { solution.pattern18(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "C\nB C\nA B C";
        return practice::output([&] { solution.pattern18(3); }) == expected;
    });

    return tests.finish();
}
