// Check if a Number is Prime or Not
// Practice | https://takeuforward.org/practice/dsa/check-if-a-number-is-prime-or-not?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool checkPrime(int num) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int num = 5;
        const bool expected = true;
        return solution.checkPrime(num) == expected;
    });

    tests.check([] {
        Solution solution;
        int num = 15;
        const bool expected = false;
        return solution.checkPrime(num) == expected;
    });

    return tests.finish();
}
