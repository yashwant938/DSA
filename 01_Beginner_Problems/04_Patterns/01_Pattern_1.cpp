// Pattern 1
// Practice | https://takeuforward.org/practice/dsa/pattern-1?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void pattern1(int n) {
        // TODO: Write your solution here.
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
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
        const string expected = "**\n**";
        return practice::output([&] { solution.pattern1(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "***\n***\n***";
        return practice::output([&] { solution.pattern1(3); }) == expected;
    });

    return tests.finish();
}
