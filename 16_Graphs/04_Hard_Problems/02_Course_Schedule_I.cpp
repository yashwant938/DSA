// Course Schedule I
// Practice | https://takeuforward.org/practice/dsa/course-schedule-i?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/WAOfKpxYHR8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool canFinish(int N, vector<vector<int>> arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int N = 2;
        vector<vector<int>> arr = {{1, 0}};
        const bool expected = true;
        return solution.canFinish(N, arr) == expected;
    });

    tests.check([] {
        Solution solution;
        int N = 2;
        vector<vector<int>> arr = {{1, 0}, {0, 1}};
        const bool expected = false;
        return solution.canFinish(N, arr) == expected;
    });

    return tests.finish();
}
