// Subsets I
// Practice | https://takeuforward.org/practice/dsa/subsets-i?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=rYkfBRtMJr8&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=52

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> subsetSums(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 3};
        const vector<int> expected = {0, 2, 3, 5};
        return practice::sorted(solution.subsetSums(nums)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {5, 2, 1};
        const vector<int> expected = {0, 1, 2, 3, 5, 6, 7, 8};
        return practice::sorted(solution.subsetSums(nums)) == practice::sorted(expected);
    });

    return tests.finish();
}
