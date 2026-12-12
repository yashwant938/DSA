// Valid Parenthesis Checker
// Practice | https://takeuforward.org/practice/dsa/valid-paranthesis-checker?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/cHT6sG_hUZI?si=XRHeyh7jOaLaTy3g

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "(*))";
        const bool expected = true;
        return solution.isValid(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "*(()";
        const bool expected = false;
        return solution.isValid(s) == expected;
    });

    return tests.finish();
}
