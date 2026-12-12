// Matrix chain multiplication
// Practice | https://takeuforward.org/practice/dsa/matrix-chain-multiplication?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/vRVfmbCFW7Y

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int matrixMultiplication(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {10, 15, 20, 25};
        const int expected = 8000;
        return solution.matrixMultiplication(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 2, 3};
        const int expected = 24;
        return solution.matrixMultiplication(nums) == expected;
    });

    return tests.finish();
}
