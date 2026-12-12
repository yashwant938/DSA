// Largest Subarray with Sum 0
// Practice | https://takeuforward.org/practice/dsa/largest-subarray-with-sum-0?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=xmguZ6GbatA&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=23

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxLen(vector<int>& arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {15, -2, 2, -8, 1, 7, 10, 23};
        const int expected = 5;
        return solution.maxLen(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 10, 4};
        const int expected = 0;
        return solution.maxLen(arr) == expected;
    });

    return tests.finish();
}
