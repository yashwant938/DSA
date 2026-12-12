// Remove Outermost Parentheses
// Practice | https://takeuforward.org/practice/dsa/remove-outermost-parentheses?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string removeOuterParentheses(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "(()())";
        const string expected = "()()";
        return solution.removeOuterParentheses(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "()";
        const string expected = "";
        return solution.removeOuterParentheses(s) == expected;
    });

    return tests.finish();
}
