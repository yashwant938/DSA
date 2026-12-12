// Prefix to Postfix Conversion
// Practice | https://takeuforward.org/practice/dsa/prefix-to-postfix-conversion?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/4pIc9UBHJtk?si=0pWtyDC1GhbiYP3P

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string prefixToPostfix(const string& s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "+ab";
        const string expected = "ab+";
        return solution.prefixToPostfix(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "*+ab-cd";
        const string expected = "ab+cd-*";
        return solution.prefixToPostfix(s) == expected;
    });

    return tests.finish();
}
