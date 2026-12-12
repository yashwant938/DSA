// Print all primes till N
// Practice | https://takeuforward.org/practice/dsa/print-all-primes-till-n?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> primeTillN(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 7;
        const vector<int> expected = {2, 3, 5, 7};
        return solution.primeTillN(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 2;
        const vector<int> expected = {2};
        return solution.primeTillN(n) == expected;
    });

    return tests.finish();
}
