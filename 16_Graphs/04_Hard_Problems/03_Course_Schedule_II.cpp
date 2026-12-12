// Course Schedule II
// Practice | https://takeuforward.org/practice/dsa/course-schedule-ii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/WAOfKpxYHR8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector < int > findOrder(int N, vector < vector < int >> arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int N = 3;
        vector<vector<int>> arr = {{1, 0}, {2, 1}};
        const vector<int> expected = {0, 1, 2};
        return solution.findOrder(N, arr) == expected;
    });

    tests.check([] {
        Solution solution;
        int N = 2;
        vector<vector<int>> arr = {{1, 0}, {0, 1}};
        const vector<int> expected = {};
        return solution.findOrder(N, arr) == expected;
    });

    return tests.finish();
}
