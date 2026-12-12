// Shortest Job First
// Practice | https://takeuforward.org/practice/dsa/shortest-job-first?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/3-QbX1iDbXs?si=IH8QZUblr01F7UoQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    long long solve(vector<int>& bt) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> bt = {4, 1, 3, 7, 2};
        const long long expected = 4;
        return solution.solve(bt) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> bt = {1, 2, 3, 4};
        const long long expected = 2;
        return solution.solve(bt) == expected;
    });

    return tests.finish();
}
