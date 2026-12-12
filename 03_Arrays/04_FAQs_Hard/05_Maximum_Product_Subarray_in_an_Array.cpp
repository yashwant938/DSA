// Maximum Product Subarray in an Array
// Practice | https://takeuforward.org/practice/dsa/maximum-product-subarray-in-an-array?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 5, 3, 7, 1, 2};
        const int expected = 840;
        return solution.maxProduct(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-5, 0, -2};
        const int expected = 0;
        return solution.maxProduct(nums) == expected;
    });

    return tests.finish();
}
