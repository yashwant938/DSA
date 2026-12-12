// Prime factorisation of a Number
// Practice | https://takeuforward.org/practice/dsa/prime-factorisation-of-a-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/LT7XhVdeRyg?si=6HkjQokJRPTFai21

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> primeFactors(vector<int>& queries) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> queries = {2, 3, 4, 5, 6};
        const vector<vector<int>> expected = {{2}, {3}, {2, 2}, {5}, {2, 3}};
        return solution.primeFactors(queries) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> queries = {7, 12, 18};
        const vector<vector<int>> expected = {{7}, {2, 2, 3}, {2, 3, 3}};
        return solution.primeFactors(queries) == expected;
    });

    return tests.finish();
}
