// Unbounded knapsack
// Practice | https://takeuforward.org/practice/dsa/unbounded-knapsack?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/OgvOZ6OrJoY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int unboundedKnapsack(vector<int>& wt, vector<int>& val, int n, int W) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> wt = {1, 2};
        vector<int> val = {2, 5};
        int n = 2;
        int W = 4;
        const int expected = 10;
        return solution.unboundedKnapsack(wt, val, n, W) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> wt = {3};
        vector<int> val = {7};
        int n = 1;
        int W = 2;
        const int expected = 0;
        return solution.unboundedKnapsack(wt, val, n, W) == expected;
    });

    return tests.finish();
}
