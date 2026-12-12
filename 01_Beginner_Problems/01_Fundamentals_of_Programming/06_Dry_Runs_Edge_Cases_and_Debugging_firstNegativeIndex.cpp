// Dry Runs, Edge Cases and Debugging - firstNegativeIndex
// Lesson exercise | https://takeuforward.org/learning/dsa/dry-runs-edge-cases-and-debugging?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=WYMmbu9r2Ek

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int firstNegativeIndex(vector<int>& nums) {
        // TODO: Write your solution here.
        for(int i=0;i<nums.size();i++){
            if(nums[i]<0) return i;
        }
        return -1;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, -4, -3};
        const int expected = 1;
        return solution.firstNegativeIndex(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 1};
        const int expected = -1;
        return solution.firstNegativeIndex(nums) == expected;
    });

    return tests.finish();
}
