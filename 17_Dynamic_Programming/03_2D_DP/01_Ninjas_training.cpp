// Ninja's training
// Practice | https://takeuforward.org/practice/dsa/ninja%27s-training?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=AE39gJYuRog

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int ninjaTraining(vector<vector<int>>& matrix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{10, 40, 70}, {20, 50, 80}, {30, 60, 90}};
        const int expected = 210;
        return solution.ninjaTraining(matrix) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{70, 40, 10}, {180, 20, 5}, {200, 60, 30}};
        const int expected = 290;
        return solution.ninjaTraining(matrix) == expected;
    });

    return tests.finish();
}
