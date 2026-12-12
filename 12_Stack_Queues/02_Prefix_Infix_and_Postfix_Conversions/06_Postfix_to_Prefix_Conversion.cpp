// Postfix to Prefix Conversion
// Practice | https://takeuforward.org/practice/dsa/postfix-to-prefix-conversion?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/4pIc9UBHJtk?si=0pWtyDC1GhbiYP3P

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string postToPre(string postfix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string postfix = "ab+";
        const string expected = "+ab";
        return solution.postToPre(postfix) == expected;
    });

    tests.check([] {
        Solution solution;
        string postfix = "abc*+d-";
        const string expected = "-+a*bcd";
        return solution.postToPre(postfix) == expected;
    });

    return tests.finish();
}
