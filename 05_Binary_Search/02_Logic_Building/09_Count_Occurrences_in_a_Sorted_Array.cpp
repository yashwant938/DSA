// Count Occurrences in a Sorted Array
// Practice | https://takeuforward.org/practice/dsa/count-occurrences-in-a-sorted-array?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/hjR1IYVx9lY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countOccurrences(vector<int>& arr, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {0, 0, 1, 1, 1, 2, 3};
        int target = 1;
        const int expected = 3;
        return solution.countOccurrences(arr, target) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {5, 5, 5, 5, 5, 5};
        int target = 5;
        const int expected = 6;
        return solution.countOccurrences(arr, target) == expected;
    });

    return tests.finish();
}
