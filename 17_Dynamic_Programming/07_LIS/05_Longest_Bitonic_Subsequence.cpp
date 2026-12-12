// Longest Bitonic Subsequence
// Practice | https://takeuforward.org/practice/dsa/longest-bitonic-subsequence?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/y4vN0WNdrlg

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int LongestBitonicSequence(vector<int> arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {5, 1, 4, 2, 3, 6, 8, 7};
        const int expected = 6;
        return solution.LongestBitonicSequence(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {10, 20, 30, 40, 50, 40, 30, 20};
        const int expected = 8;
        return solution.LongestBitonicSequence(arr) == expected;
    });

    return tests.finish();
}
