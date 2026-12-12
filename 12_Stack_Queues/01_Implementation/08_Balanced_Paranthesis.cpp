// Balanced Paranthesis
// Practice | https://takeuforward.org/practice/dsa/balanced-paranthesis?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/xwjS0iZhw4I?si=UoyKpFn4Q3nf5h2R

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isValid(string str) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string str = "()[{}()]";
        const bool expected = true;
        return solution.isValid(str) == expected;
    });

    tests.check([] {
        Solution solution;
        string str = "[()";
        const bool expected = false;
        return solution.isValid(str) == expected;
    });

    return tests.finish();
}
