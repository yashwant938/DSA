// Infix to Postfix Conversion
// Practice | https://takeuforward.org/practice/dsa/infix-to-postfix-conversion?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/4pIc9UBHJtk?si=ryeVvQWpCgwbTQrh

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string infixToPostfix(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "a+b*c";
        const string expected = "abc*+";
        return solution.infixToPostfix(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "(a+b)*c";
        const string expected = "ab+c*";
        return solution.infixToPostfix(s) == expected;
    });

    return tests.finish();
}
