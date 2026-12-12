// Frog jump with K distances
// Practice | https://takeuforward.org/practice/dsa/frog-jump-with-k-distances?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=Kmh3rhyEtB8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int frogJump(vector<int>& heights, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> heights = {10, 5, 20, 0, 15};
        int k = 2;
        const int expected = 15;
        return solution.frogJump(heights, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> heights = {15, 4, 1, 14, 15};
        int k = 3;
        const int expected = 2;
        return solution.frogJump(heights, k) == expected;
    });

    return tests.finish();
}
