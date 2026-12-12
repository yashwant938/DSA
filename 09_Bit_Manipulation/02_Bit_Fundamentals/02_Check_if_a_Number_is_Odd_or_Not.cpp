// Check if a Number is Odd or Not
// Practice | https://takeuforward.org/practice/dsa/check-if-a-number-is-odd-or-not?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isOdd(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 7;
        const bool expected = true;
        return solution.isOdd(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 0;
        const bool expected = false;
        return solution.isOdd(n) == expected;
    });

    return tests.finish();
}
