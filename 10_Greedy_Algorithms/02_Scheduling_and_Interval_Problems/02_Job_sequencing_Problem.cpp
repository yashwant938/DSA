// Job sequencing Problem
// Practice | https://takeuforward.org/practice/dsa/job-sequencing-problem?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/QbwltemZbRg?si=wvcemJ5BLPlTRmkG

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> JobScheduling(vector<vector<int>>& Jobs) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> Jobs = {{1, 4, 20}, {2, 1, 10}, {3, 1, 40}, {4, 1, 30}};
        const vector<int> expected = {2, 60};
        return solution.JobScheduling(Jobs) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> Jobs = {{1, 2, 100}, {2, 1, 19}, {3, 2, 27}, {4, 1, 25}, {5, 1, 15}};
        const vector<int> expected = {2, 127};
        return solution.JobScheduling(Jobs) == expected;
    });

    return tests.finish();
}
