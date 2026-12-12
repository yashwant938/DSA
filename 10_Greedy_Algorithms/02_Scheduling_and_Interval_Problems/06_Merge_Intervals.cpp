// Merge Intervals
// Practice | https://takeuforward.org/practice/dsa/merge-intervals?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=2JzRBPFYbKE&list=PLgUwDviBIf0rPG3Ictpu74YWBQ1CaBkm2&index=6

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> intervals = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};
        const vector<vector<int>> expected = {{1, 6}, {8, 10}, {15, 18}};
        return solution.mergeIntervals(intervals) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> intervals = {{1, 4}, {4, 5}};
        const vector<vector<int>> expected = {{1, 5}};
        return solution.mergeIntervals(intervals) == expected;
    });

    return tests.finish();
}
