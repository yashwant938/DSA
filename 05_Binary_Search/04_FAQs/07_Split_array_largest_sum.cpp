// Split array - largest sum
// Practice | https://takeuforward.org/practice/dsa/split-array---largest-sum?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=thUd_WJn6wk&list=PLgUwDviBIf0pMFMWuuvDNMAkoQFi-h0ZF&index=20

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int largestSubarraySumMinimized(vector<int> &a, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> a = {1, 2, 3, 4, 5};
        int k = 3;
        const int expected = 6;
        return solution.largestSubarraySumMinimized(a, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> a = {3, 5, 1};
        int k = 3;
        const int expected = 5;
        return solution.largestSubarraySumMinimized(a, k) == expected;
    });

    return tests.finish();
}
