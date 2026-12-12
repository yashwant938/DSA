// Learn Python - squaresUpTo
// Lesson exercise | https://takeuforward.org/learning/dsa/learn-python?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> squaresUpTo(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 10;
        const vector<int> expected = {1, 4, 9};
        return solution.squaresUpTo(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 4;
        const vector<int> expected = {1, 4};
        return solution.squaresUpTo(n) == expected;
    });

    return tests.finish();
}
