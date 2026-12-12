// Count subsets with sum K
// Practice | https://takeuforward.org/practice/dsa/count-subsets-with-sum-k?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=ZHyb-A2Mte4

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int perfectSum(vector<int>&arr, int K) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 3, 5, 16, 8, 10};
        int K = 10;
        const int expected = 3;
        return solution.perfectSum(arr, K) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 3, 4, 5};
        int K = 5;
        const int expected = 3;
        return solution.perfectSum(arr, K) == expected;
    });

    return tests.finish();
}
