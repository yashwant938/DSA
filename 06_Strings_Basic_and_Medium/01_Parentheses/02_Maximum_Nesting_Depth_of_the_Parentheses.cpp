// Maximum Nesting Depth of the Parentheses
// Practice | https://takeuforward.org/practice/dsa/maximum-nesting-depth-of-the-parentheses?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxDepth(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "(1+(2*3)+((8)/4))+1";
        const int expected = 3;
        return solution.maxDepth(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "(1)+((2))+(((3)))";
        const int expected = 3;
        return solution.maxDepth(s) == expected;
    });

    return tests.finish();
}
