// Maximum Xor with an element from an array
// Practice | https://takeuforward.org/practice/dsa/maximum-xor-with-an-element-from-an-array?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=Q8LhG9Pi5KM&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp&index=7

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int> >& queries) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 9, 2, 5, 0, 1};
        vector<vector<int>> queries = {{3, 0}, {3, 10}, {7, 5}, {7, 9}};
        const vector<int> expected = {3, 10, 7, 14};
        return solution.maximizeXor(nums, queries) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {0, 1, 2, 3, 4};
        vector<vector<int>> queries = {{3, 1}, {1, 3}, {5, 6}};
        const vector<int> expected = {3, 3, 7};
        return solution.maximizeXor(nums, queries) == expected;
    });

    return tests.finish();
}
