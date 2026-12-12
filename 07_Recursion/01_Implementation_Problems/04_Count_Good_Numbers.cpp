// Count Good Numbers
// Practice | https://takeuforward.org/practice/dsa/count-good-numbers?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countGoodNumbers(long long n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        long long n = 1;
        const int expected = 5;
        return solution.countGoodNumbers(n) == expected;
    });

    tests.check([] {
        Solution solution;
        long long n = 2;
        const int expected = 20;
        return solution.countGoodNumbers(n) == expected;
    });

    return tests.finish();
}
