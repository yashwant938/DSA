// Partition Array for Maximum Sum
// Practice | https://takeuforward.org/practice/dsa/partition-array-for-maximum-sum?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/PhWWJmaKfMc

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 15, 7, 9, 2, 5, 10};
        int k = 3;
        const int expected = 84;
        return solution.maxSumAfterPartitioning(arr, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 2, 2, 2};
        int k = 2;
        const int expected = 8;
        return solution.maxSumAfterPartitioning(arr, k) == expected;
    });

    return tests.finish();
}
