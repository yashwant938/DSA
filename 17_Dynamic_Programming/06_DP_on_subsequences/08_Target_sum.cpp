// Target sum
// Practice | https://takeuforward.org/practice/dsa/target-sum?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=b3GD8263-PQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int targetSum(int n, int target, vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        int target = 1;
        vector<int> nums = {1, 1, 1};
        const int expected = 3;
        return solution.targetSum(n, target, nums) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 2;
        int target = 5;
        vector<int> nums = {1, 2};
        const int expected = 0;
        return solution.targetSum(n, target, nums) == expected;
    });

    return tests.finish();
}
