// Recursion Theory - recursiveCountdown
// Lesson exercise | https://takeuforward.org/learning/dsa/recursion-theory?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void recursiveCountdown(int n) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        const string expected = "2\n1";
        return practice::output([&] { solution.recursiveCountdown(2); }) == expected;
    });

    tests.check([] {
        Solution solution;
        const string expected = "3\n2\n1";
        return practice::output([&] { solution.recursiveCountdown(3); }) == expected;
    });

    return tests.finish();
}
