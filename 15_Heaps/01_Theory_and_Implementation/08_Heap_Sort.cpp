// Heap Sort
// Practice | https://takeuforward.org/practice/dsa/heap-sort?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void heapSort(vector<int>&nums) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {7, 4, 1, 5, 3};
        solution.heapSort(nums);
        const vector<int> expected = {1, 3, 4, 5, 7};
        return nums == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {5, 4, 4, 1, 1};
        solution.heapSort(nums);
        const vector<int> expected = {1, 1, 4, 4, 5};
        return nums == expected;
    });

    return tests.finish();
}
