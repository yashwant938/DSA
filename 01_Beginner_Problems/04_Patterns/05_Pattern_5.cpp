// Pattern 5
// Practice | https://takeuforward.org/practice/dsa/pattern-5?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void pattern5(int n) {
        // TODO: Write your solution here.
           for(int i=1;i<=n;i++){
            for(int j=1;j<=n-i+1;j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "**\n*";
        return practice::output([&] { solution.pattern5(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "***\n**\n*";
        return practice::output([&] { solution.pattern5(3); }) == expected;
    });

    return tests.finish();
}
