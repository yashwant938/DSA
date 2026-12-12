// Sum of Subarray Minimums
// Practice | https://takeuforward.org/practice/dsa/sum-of-subarray-minimums?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/v0e8p9JCgRc?si=XAU7ekECgS5nboRw

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int sumSubarrayMins(vector<int> &arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {3, 1, 2, 5};
        const int expected = 18;
        return solution.sumSubarrayMins(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 3, 1};
        const int expected = 10;
        return solution.sumSubarrayMins(arr) == expected;
    });

    return tests.finish();
}
