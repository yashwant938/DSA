// Insert Interval
// Practice | https://takeuforward.org/practice/dsa/insert-interval?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/xxRE-46OCC8?si=a7aPuIw16zDx2lAa

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> insertNewInterval(vector<vector<int>>& Intervals, vector<int>& newInterval) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> Intervals = {{1, 3}, {6, 9}};
        vector<int> newInterval = {2, 5};
        const vector<vector<int>> expected = {{1, 5}, {6, 9}};
        return solution.insertNewInterval(Intervals, newInterval) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> Intervals = {{1, 2}, {3, 5}, {6, 7}, {8, 10}};
        vector<int> newInterval = {4, 8};
        const vector<vector<int>> expected = {{1, 2}, {3, 10}};
        return solution.insertNewInterval(Intervals, newInterval) == expected;
    });

    return tests.finish();
}
