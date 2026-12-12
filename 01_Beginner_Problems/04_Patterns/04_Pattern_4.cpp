// Pattern 4
// Practice | https://takeuforward.org/practice/dsa/pattern-4?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void pattern4(int n) {
        // TODO: Write your solution here.
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                cout<<i;
            }
            cout<<endl;
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "1\n22";
        return practice::output([&] { solution.pattern4(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "1\n22\n333";
        return practice::output([&] { solution.pattern4(3); }) == expected;
    });

    return tests.finish();
}
