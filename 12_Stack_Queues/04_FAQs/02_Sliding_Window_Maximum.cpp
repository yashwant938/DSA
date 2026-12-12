// Sliding Window Maximum
// Practice | https://takeuforward.org/practice/dsa/sliding-window-maximum?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/NwBvene4Imo?si=eU1PY-bcQfk5wdog

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int> &arr, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 3, -1, -3, 5};
        int k = 3;
        const vector<int> expected = {3, 3, 5};
        return solution.maxSlidingWindow(arr, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 4};
        int k = 1;
        const vector<int> expected = {2, 4};
        return solution.maxSlidingWindow(arr, k) == expected;
    });

    return tests.finish();
}
