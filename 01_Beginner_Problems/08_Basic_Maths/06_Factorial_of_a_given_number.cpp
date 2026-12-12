// Factorial of a given number
// Practice | https://takeuforward.org/practice/dsa/factorial-of-a-given-number-i?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=69ZCDFy-OUo&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int factorial(int n) {
        // TODO: Write your solution here.
        if(n==0 ||n==1) return 1;
        return n*factorial(n-1);
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 2;
        const int expected = 2;
        return solution.factorial(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 0;
        const int expected = 1;
        return solution.factorial(n) == expected;
    });

    return tests.finish();
}
