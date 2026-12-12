// Pattern 13
// Practice | https://takeuforward.org/practice/dsa/pattern-13?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void pattern13(int n) {

        int num = 1;

        for(int i = 1; i <= n; i++) {

            for(int j = 1; j <= i; j++) {
                cout << num;

                if(j < i)
                    cout << " ";

                num++;
            }

            cout << endl;
        }
    }
};


int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "1\n2 3";
        return practice::output([&] { solution.pattern13(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "1\n2 3\n4 5 6";
        return practice::output([&] { solution.pattern13(3); }) == expected;
    });

    return tests.finish();
}
