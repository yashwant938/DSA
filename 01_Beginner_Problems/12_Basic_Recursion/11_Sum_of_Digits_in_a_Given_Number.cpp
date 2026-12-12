// Sum of Digits in a Given Number
// Practice | https://takeuforward.org/practice/dsa/sum-of-digits-in-a-given-number?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int addDigits(int num) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int num = 529;
        const int expected = 7;
        return solution.addDigits(num) == expected;
    });

    tests.check([] {
        Solution solution;
        int num = 101;
        const int expected = 2;
        return solution.addDigits(num) == expected;
    });

    return tests.finish();
}
