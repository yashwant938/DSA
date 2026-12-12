// Minimum number of bracket reversals to make an expression balanced
// Practice | https://takeuforward.org/practice/dsa/minimum-number-of-bracket-reversals-to-make-an-expression-balanced?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countRev (string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = ")(())(((";
        const int expected = 3;
        return solution.countRev(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "(()((()(())((";
        const int expected = -1;
        return solution.countRev(s) == expected;
    });

    return tests.finish();
}
