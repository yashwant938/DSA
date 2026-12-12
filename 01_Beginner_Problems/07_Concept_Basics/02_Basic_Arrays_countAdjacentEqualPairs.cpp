// Basic Arrays - countAdjacentEqualPairs
// Lesson exercise | https://takeuforward.org/learning/dsa/basic-arrays-hashing-and-strings?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countAdjacentEqualPairs(vector<int>& nums) {
        // TODO: Write your solution here.
        int  cnt=0;
        if(nums.size()==2 && nums[0]!=nums[1])  return 0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==nums[i+1]) cnt++;
        }
        return cnt;

        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 2, 2};
        const int expected = 2;
        return solution.countAdjacentEqualPairs(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2};
        const int expected = 0;
        return solution.countAdjacentEqualPairs(nums) == expected;
    });

    return tests.finish();
}
