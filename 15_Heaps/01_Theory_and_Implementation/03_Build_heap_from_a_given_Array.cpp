// Build heap from a given Array
// Practice | https://takeuforward.org/practice/dsa/build-heap-from-a-given-array?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void buildMinHeap(vector<int> &nums) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 1};
        solution.buildMinHeap(nums);
        const vector<int> expected = {1, 3};
        return is_heap(nums.begin(), nums.end(), greater<int>()) &&
               practice::sorted(nums) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {7, 2, 5};
        solution.buildMinHeap(nums);
        const vector<int> expected = {2, 7, 5};
        return is_heap(nums.begin(), nums.end(), greater<int>()) &&
               practice::sorted(nums) == practice::sorted(expected);
    });

    return tests.finish();
}
