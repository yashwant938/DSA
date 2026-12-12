// Partition a set into two subsets with minimum absolute sum difference
// Practice | https://takeuforward.org/practice/dsa/partition-a-set-into-two-subsets-with-minimum-absolute-sum-difference?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=GS_OqZb2CWc

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minDifference(vector<int>&arr, int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 4};
        int n = 3;
        const int expected = 1;
        return solution.minDifference(arr, n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 2};
        int n = 2;
        const int expected = 0;
        return solution.minDifference(arr, n) == expected;
    });

    return tests.finish();
}
