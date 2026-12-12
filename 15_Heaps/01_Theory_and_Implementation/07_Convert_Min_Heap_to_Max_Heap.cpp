// Convert Min Heap to Max Heap
// Practice | https://takeuforward.org/practice/dsa/convert-min-heap-to-max-heap?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> minToMaxHeap(vector<int> nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 3};
        const vector<int> expected = {3, 1};
        auto result = solution.minToMaxHeap(nums);
        return is_heap(result.begin(), result.end(), less<int>()) &&
               practice::sorted(result) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 3, 7};
        const vector<int> expected = {7, 3, 2};
        auto result = solution.minToMaxHeap(nums);
        return is_heap(result.begin(), result.end(), less<int>()) &&
               practice::sorted(result) == practice::sorted(expected);
    });

    return tests.finish();
}
