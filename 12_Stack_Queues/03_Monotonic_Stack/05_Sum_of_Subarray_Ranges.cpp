// Sum of Subarray Ranges
// Practice | https://takeuforward.org/practice/dsa/sum-of-subarray-ranges?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/gIrMptNPf5M?si=Q_GHuBvzZVs27X_U

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int> &nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3};
        const long long expected = 4;
        return solution.subArrayRanges(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 3, 3};
        const long long expected = 4;
        return solution.subArrayRanges(nums) == expected;
    });

    return tests.finish();
}
