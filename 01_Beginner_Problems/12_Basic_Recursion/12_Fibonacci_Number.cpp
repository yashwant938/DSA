// Fibonacci Number
// Practice | https://takeuforward.org/practice/dsa/fibonacci-number?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=kvRjNm4rVBE&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=5

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int fib(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 2;
        const int expected = 1;
        return solution.fib(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        const int expected = 2;
        return solution.fib(n) == expected;
    });

    return tests.finish();
}
