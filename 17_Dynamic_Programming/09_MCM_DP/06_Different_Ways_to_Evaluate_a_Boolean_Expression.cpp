// Different Ways to Evaluate a Boolean Expression
// Practice | https://takeuforward.org/practice/dsa/different-ways-to-evaluate-a-boolean-expression?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/MM7fXopgyjw

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countTrue(string s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "T|T&F^T";
        const int expected = 4;
        return solution.countTrue(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "T^F|F";
        const int expected = 2;
        return solution.countTrue(s) == expected;
    });

    return tests.finish();
}
