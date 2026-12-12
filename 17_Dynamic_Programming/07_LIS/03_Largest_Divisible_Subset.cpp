// Largest Divisible Subset
// Practice | https://takeuforward.org/practice/dsa/largest-divisible-subset?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/gDuZwBW9VvM

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int> nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 4};
        const vector<int> expected = {1, 2, 4};
        return practice::sorted(solution.largestDivisibleSubset(nums)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 5, 10};
        const vector<int> expected = {5, 10};
        return practice::sorted(solution.largestDivisibleSubset(nums)) == practice::sorted(expected);
    });

    return tests.finish();
}
