// Heapify Algorithm
// Practice | https://takeuforward.org/practice/dsa/heapify-algorithm?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void heapify(vector<int> &nums, int ind, int val) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 3, 5};
        int ind = 2;
        int val = 0;
        solution.heapify(nums, ind, val);
        const vector<int> expected = {0, 3, 1};
        return is_heap(nums.begin(), nums.end(), greater<int>()) &&
               practice::sorted(nums) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 3, 5};
        int ind = 0;
        int val = 8;
        solution.heapify(nums, ind, val);
        const vector<int> expected = {3, 8, 5};
        return is_heap(nums.begin(), nums.end(), greater<int>()) &&
               practice::sorted(nums) == practice::sorted(expected);
    });

    return tests.finish();
}
