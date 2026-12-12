// Check if an array represents a min heap
// Practice | https://takeuforward.org/practice/dsa/check-if-an-array-represents-a-min-heap-?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isHeap(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {10, 20, 30, 21, 23};
        const bool expected = true;
        return solution.isHeap(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {10, 20, 30, 25, 15};
        const bool expected = false;
        return solution.isHeap(nums) == expected;
    });

    return tests.finish();
}
