// Factorial of a Given Number
// Practice | https://takeuforward.org/practice/dsa/factorial-of-a-given-number-ii?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    long long int factorial(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        const long long expected = 6;
        return solution.factorial(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 5;
        const long long expected = 120;
        return solution.factorial(n) == expected;
    });

    return tests.finish();
}
