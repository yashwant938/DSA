// Subset sum equals to target
// Practice | https://takeuforward.org/practice/dsa/subset-sum-equals-to-target?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=rYkfBRtMJr8&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=52

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isSubsetSum(vector<int>arr, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 7, 3};
        int target = 6;
        const bool expected = true;
        return solution.isSubsetSum(arr, target) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 3, 5};
        int target = 6;
        const bool expected = false;
        return solution.isSubsetSum(arr, target) == expected;
    });

    return tests.finish();
}
