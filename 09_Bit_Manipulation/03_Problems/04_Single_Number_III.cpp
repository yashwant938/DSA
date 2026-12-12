// Single Number - III
// Practice | https://takeuforward.org/practice/dsa/single-number---iii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/UA5JnV1J2sI?si=VFBRJyb3boZvx_r1

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 1, 3, 5, 2};
        const vector<int> expected = {3, 5};
        return practice::sorted(solution.singleNumber(nums)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-1, 0};
        const vector<int> expected = {-1, 0};
        return practice::sorted(solution.singleNumber(nums)) == practice::sorted(expected);
    });

    return tests.finish();
}
