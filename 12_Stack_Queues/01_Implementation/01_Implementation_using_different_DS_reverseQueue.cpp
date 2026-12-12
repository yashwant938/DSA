// Implementation using different DS - reverseQueue
// Lesson exercise | https://takeuforward.org/learning/dsa/implementation-using-different-ds?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> reverseQueue(queue<int> values) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        queue<int> values = queue<int>(deque<int>{1, 2, 3});
        const vector<int> expected = {3, 2, 1};
        return solution.reverseQueue(values) == expected;
    });

    tests.check([] {
        Solution solution;
        queue<int> values = queue<int>(deque<int>{3, 4});
        const vector<int> expected = {4, 3};
        return solution.reverseQueue(values) == expected;
    });

    return tests.finish();
}
