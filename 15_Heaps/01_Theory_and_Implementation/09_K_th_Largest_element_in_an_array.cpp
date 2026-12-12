// K-th Largest element in an array
// Practice | https://takeuforward.org/practice/dsa/k-th-largest-element-in-an-array?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int kthLargestElement(vector<int>& nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3, 4, 5};
        int k = 2;
        const int expected = 4;
        return solution.kthLargestElement(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-5, 4, 1, 2, -3};
        int k = 5;
        const int expected = -5;
        return solution.kthLargestElement(nums, k) == expected;
    });

    return tests.finish();
}
