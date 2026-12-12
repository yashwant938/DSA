// Find the longest valid parentheses substring length
// Bonus | https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet

#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "(()";
        const int expected = 2;
        return solution.longestValidParentheses(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = ")()())";
        const int expected = 4;
        return solution.longestValidParentheses(s) == expected;
    });

    return tests.finish();
}
