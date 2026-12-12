// Find Nth root of a number
// Practice | https://takeuforward.org/practice/dsa/find-nth-root-of-a-number?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=WjpswYrS2nY&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=62

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int NthRoot(int N, int M) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int N = 3;
        int M = 27;
        const int expected = 3;
        return solution.NthRoot(N, M) == expected;
    });

    tests.check([] {
        Solution solution;
        int N = 4;
        int M = 69;
        const int expected = -1;
        return solution.NthRoot(N, M) == expected;
    });

    return tests.finish();
}
