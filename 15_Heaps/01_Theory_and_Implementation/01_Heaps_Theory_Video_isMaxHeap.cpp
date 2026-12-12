// Heaps (Theory Video) - isMaxHeap
// Lesson exercise | https://takeuforward.org/learning/dsa/heaps-theory?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isMaxHeap(vector<int>& values) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> values = {5, 2, 1};
        const bool expected = true;
        return solution.isMaxHeap(values) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> values = {1, 2, 3};
        const bool expected = false;
        return solution.isMaxHeap(values) == expected;
    });

    return tests.finish();
}
