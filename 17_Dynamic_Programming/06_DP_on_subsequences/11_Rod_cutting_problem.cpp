// Rod cutting problem
// Practice | https://takeuforward.org/practice/dsa/rod-cutting-problem?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/mO8XpGoJwuo

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int rodCutting(vector<int> price, int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> price = {2, 3, 4};
        int n = 3;
        const int expected = 6;
        return solution.rodCutting(price, n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> price = {1, 5, 6, 7};
        int n = 4;
        const int expected = 10;
        return solution.rodCutting(price, n) == expected;
    });

    return tests.finish();
}
