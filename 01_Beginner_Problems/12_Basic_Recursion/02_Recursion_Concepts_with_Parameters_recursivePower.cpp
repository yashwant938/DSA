// Recursion Concepts with Parameters - recursivePower
// Lesson exercise | https://takeuforward.org/learning/dsa/recursion-concepts-with-parameters?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    long long recursivePower(int base, int exponent) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int base = 2;
        int exponent = 5;
        const long long expected = 32;
        return solution.recursivePower(base, exponent) == expected;
    });

    tests.check([] {
        Solution solution;
        int base = 4;
        int exponent = 0;
        const long long expected = 1;
        return solution.recursivePower(base, exponent) == expected;
    });

    return tests.finish();
}
