// Print Longest Increasing Subsequence
// Practice | https://takeuforward.org/practice/dsa/print-longest-increasing-subsequence?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/IFfYfonAFGc

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> longestIncreasingSubsequence(vector<int>& arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 3};
        const vector<int> expected = {1, 2, 3};
        return solution.longestIncreasingSubsequence(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {5, 1, 2, 3};
        const vector<int> expected = {1, 2, 3};
        return solution.longestIncreasingSubsequence(arr) == expected;
    });

    return tests.finish();
}
