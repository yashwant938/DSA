// Sum of First N Numbers
// Practice | https://takeuforward.org/practice/dsa/sum-of-first-n-numbers?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=69ZCDFy-OUo&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int NnumbersSum(int N) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int N = 4;
        const int expected = 10;
        return solution.NnumbersSum(N) == expected;
    });

    tests.check([] {
        Solution solution;
        int N = 2;
        const int expected = 3;
        return solution.NnumbersSum(N) == expected;
    });

    return tests.finish();
}
