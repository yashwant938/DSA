// Count of Prime Numbers till N
// Practice | https://takeuforward.org/practice/dsa/count-of-prime-numbers-till-n?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int primeUptoN(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 6;
        const int expected = 3;
        return solution.primeUptoN(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 10;
        const int expected = 4;
        return solution.primeUptoN(n) == expected;
    });

    return tests.finish();
}
