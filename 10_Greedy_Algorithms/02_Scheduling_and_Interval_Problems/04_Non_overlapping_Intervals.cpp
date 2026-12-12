// Non-overlapping Intervals
// Practice | https://takeuforward.org/practice/dsa/non-overlapping-intervals?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/HDHQ8lAWakY?si=JVtLqboGdpUTOVjf

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int MaximumNonOverlappingIntervals(vector<vector<int>>& Intervals) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> Intervals = {{1, 2}, {2, 3}, {3, 4}, {1, 3}};
        const int expected = 1;
        return solution.MaximumNonOverlappingIntervals(Intervals) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> Intervals = {{1, 3}, {1, 4}, {3, 5}, {3, 4}, {4, 5}};
        const int expected = 2;
        return solution.MaximumNonOverlappingIntervals(Intervals) == expected;
    });

    return tests.finish();
}
