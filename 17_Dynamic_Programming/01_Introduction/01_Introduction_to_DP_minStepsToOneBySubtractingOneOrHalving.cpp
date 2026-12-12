// Introduction to DP - minStepsToOneBySubtractingOneOrHalving
// Lesson exercise | https://takeuforward.org/learning/dsa/introduction-to-dp?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/tyB0ztf0DNY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minStepsToOneBySubtractingOneOrHalving(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 4;
        const int expected = 2;
        return solution.minStepsToOneBySubtractingOneOrHalving(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 5;
        const int expected = 3;
        return solution.minStepsToOneBySubtractingOneOrHalving(n) == expected;
    });

    return tests.finish();
}
