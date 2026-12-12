// Pattern 3
// Practice | https://takeuforward.org/practice/dsa/pattern-3?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void pattern3(int n) {
        // TODO: Write your solution here.
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                cout<<j;
            }
            cout<<endl;
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "1\n12";
        return practice::output([&] { solution.pattern3(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "1\n12\n123";
        return practice::output([&] { solution.pattern3(3); }) == expected;
    });

    return tests.finish();
}
