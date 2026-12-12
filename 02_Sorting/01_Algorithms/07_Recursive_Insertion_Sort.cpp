// Recursive Insertion Sort
// Practice | https://takeuforward.org/practice/dsa/recursive-insertion-sort?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> insertionSort(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {7, 4, 1, 5, 3};
        const vector<int> expected = {1, 3, 4, 5, 7};
        return solution.insertionSort(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {5, 4, 4, 1, 1};
        const vector<int> expected = {1, 1, 4, 4, 5};
        return solution.insertionSort(nums) == expected;
    });

    return tests.finish();
}
