// Task Scheduler
// Practice | https://takeuforward.org/practice/dsa/task-scheduler?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<char> tasks = {'A', 'A', 'A', 'B', 'B', 'B'};
        int n = 2;
        const int expected = 8;
        return solution.leastInterval(tasks, n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<char> tasks = {'A', 'C', 'A', 'B', 'D', 'B'};
        int n = 1;
        const int expected = 6;
        return solution.leastInterval(tasks, n) == expected;
    });

    return tests.finish();
}
