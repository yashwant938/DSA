// Minimum multiplications to reach end
// Practice | https://takeuforward.org/practice/dsa/minimum-multiplications-to-reach-end?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=_BvEJ3VIDWw&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=39

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minimumMultiplications(vector<int> &arr, int start, int end) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 5, 7};
        int start = 3;
        int end = 30;
        const int expected = 2;
        return solution.minimumMultiplications(arr, start, end) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {3, 4, 65};
        int start = 7;
        int end = 66175;
        const int expected = 4;
        return solution.minimumMultiplications(arr, start, end) == expected;
    });

    return tests.finish();
}
