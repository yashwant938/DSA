// Infix to Prefix Conversion
// Practice | https://takeuforward.org/practice/dsa/infix-to-prefix-conversion?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/4pIc9UBHJtk?si=0pWtyDC1GhbiYP3P

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string infixToPrefix(const string& s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "(a+b)*c";
        const string expected = "*+abc";
        return solution.infixToPrefix(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "a+b*c";
        const string expected = "+a*bc";
        return solution.infixToPrefix(s) == expected;
    });

    return tests.finish();
}
