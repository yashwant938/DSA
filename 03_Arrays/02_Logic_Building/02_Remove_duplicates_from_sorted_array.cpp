// Remove duplicates from sorted array
// Practice | https://takeuforward.org/practice/dsa/remove-duplicates-from-sorted-array?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/37E9ckMDdTk?t=1887

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 0, 3, 3, 5, 6};
        int length = solution.removeDuplicates(nums);
        const vector<int> expected = {0, 3, 5, 6};
        return length == int(expected.size()) && nums.size() >= expected.size() && equal(expected.begin(), expected.end(), nums.begin());
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-2, 2, 4, 4, 4, 4, 5, 5};
        int length = solution.removeDuplicates(nums);
        const vector<int> expected = {-2, 2, 4, 5};
        return length == int(expected.size()) && nums.size() >= expected.size() && equal(expected.begin(), expected.end(), nums.begin());
    });

    return tests.finish();
}
