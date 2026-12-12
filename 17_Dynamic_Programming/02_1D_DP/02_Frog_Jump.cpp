// Frog Jump
// Practice | https://takeuforward.org/practice/dsa/frog-jump?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=EgG3jsGoPvQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int frogJump(vector<int>& heights) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> heights = {2, 1, 3, 5, 4};
        const int expected = 2;
        return solution.frogJump(heights) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> heights = {7, 5, 1, 2, 6};
        const int expected = 9;
        return solution.frogJump(heights) == expected;
    });

    return tests.finish();
}
