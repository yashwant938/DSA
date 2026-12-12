// Prefix to Infix Conversion
// Practice | https://takeuforward.org/practice/dsa/prefix-to-infix-conversion?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/4pIc9UBHJtk?si=ryeVvQWpCgwbTQrh

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string prefixToInfix(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "+ab";
        const string expected = "(a+b)";
        return solution.prefixToInfix(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "*+ab-cd";
        const string expected = "((a+b)*(c-d))";
        return solution.prefixToInfix(s) == expected;
    });

    return tests.finish();
}
