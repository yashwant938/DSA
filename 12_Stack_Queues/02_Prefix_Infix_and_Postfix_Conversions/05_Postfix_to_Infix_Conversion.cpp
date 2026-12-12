// Postfix to Infix Conversion
// Practice | https://takeuforward.org/practice/dsa/postfix-to-infix-conversion?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/4pIc9UBHJtk?si=0pWtyDC1GhbiYP3P

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string postToInfix(string postExp) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string postExp = "ab+";
        const string expected = "(a+b)";
        return solution.postToInfix(postExp) == expected;
    });

    tests.check([] {
        Solution solution;
        string postExp = "abc*+";
        const string expected = "(a+(b*c))";
        return solution.postToInfix(postExp) == expected;
    });

    return tests.finish();
}
