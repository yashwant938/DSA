// Pattern 22
// Practice | https://takeuforward.org/practice/dsa/pattern-22?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;


#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void pattern22(int n) {

        int size = 2 * n - 1;

        for (int i = 0; i < size; i++) {

            for (int j = 0; j < size; j++) {

                int top = i;
                int left = j;
                int bottom = size - 1 - i;
                int right = size - 1 - j;

                int layer = min(min(top, bottom),
                                min(left, right));

                cout << n - layer << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "2 2 2\n2 1 2\n2 2 2";
        return practice::output([&] { solution.pattern22(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "3 3 3 3 3\n3 2 2 2 3\n3 2 1 2 3\n3 2 2 2 3\n3 3 3 3 3";
        return practice::output([&] { solution.pattern22(3); }) == expected;
    });

    return tests.finish();
}
