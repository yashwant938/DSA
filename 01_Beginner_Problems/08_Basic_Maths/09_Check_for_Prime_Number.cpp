// Check for Prime Number
// Practice | https://takeuforward.org/practice/dsa/check-for-prime-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/1xNbjMdbjug?t=2381

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isPrime(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 5;
        const bool expected = true;
        return solution.isPrime(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 8;
        const bool expected = false;
        return solution.isPrime(n) == expected;
    });

    return tests.finish();
}
