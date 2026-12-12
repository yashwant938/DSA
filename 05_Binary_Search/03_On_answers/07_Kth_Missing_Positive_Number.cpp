// Kth Missing Positive Number
// Practice | https://takeuforward.org/practice/dsa/kth-missing-positive-number?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/uZ0N_hZpyps

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {3, 5, 7, 10};
        int k = 6;
        const int expected = 9;
        return solution.findKthPositive(arr, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 4, 6, 8, 9};
        int k = 3;
        const int expected = 5;
        return solution.findKthPositive(arr, k) == expected;
    });

    return tests.finish();
}
