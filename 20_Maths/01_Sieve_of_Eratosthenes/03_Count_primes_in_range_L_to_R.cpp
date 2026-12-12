// Count primes in range L to R
// Practice | https://takeuforward.org/practice/dsa/count-primes-in-range-l-to-r?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/g5Fuxn_AvSk?si=fv6Q-Po7wrMW0a5n

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> primesInRange(vector<vector<int>>& queries) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> queries = {{2, 5}, {4, 7}};
        const vector<int> expected = {3, 2};
        return solution.primesInRange(queries) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> queries = {{1, 7}, {3, 7}};
        const vector<int> expected = {4, 3};
        return solution.primesInRange(queries) == expected;
    });

    return tests.finish();
}
