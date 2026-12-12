// Breaking The Myth - addTwoNumbers
// Lesson exercise | https://takeuforward.org/learning/dsa/breaking-the-myth?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=1ie4NCszbKQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int addTwoNumbers(int a, int b) {
        // TODO: Write your solution here.
        return a+b;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int a = 1;
        int b = 2;
        const int expected = 3;
        return solution.addTwoNumbers(a, b) == expected;
    });

    tests.check([] {
        Solution solution;
        int a = -3;
        int b = 5;
        const int expected = 2;
        return solution.addTwoNumbers(a, b) == expected;
    });

    return tests.finish();
}
