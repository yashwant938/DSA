// Sort a K-Sorted Array
// Practice | https://takeuforward.org/practice/dsa/sort-a-k-sorted-array?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> sortKSortedArray(vector<int>& arr, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {3, 1, 2, 5, 4, 7, 6};
        int k = 2;
        const vector<int> expected = {1, 2, 3, 4, 5, 6, 7};
        return solution.sortKSortedArray(arr, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {4, 2, 3, 1, 6, 5};
        int k = 3;
        const vector<int> expected = {1, 2, 3, 4, 5, 6};
        return solution.sortKSortedArray(arr, k) == expected;
    });

    return tests.finish();
}
