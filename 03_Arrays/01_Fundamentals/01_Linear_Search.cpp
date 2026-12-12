// Linear Search
// Practice | https://takeuforward.org/practice/dsa/linear-search?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/wvcQg43_V8U?t=2465

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int linearSearch(vector<int>& nums, int target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 3, 4, 5, 3};
        int target = 3;
        const int expected = 1;
        return solution.linearSearch(nums, target) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, -4, 4, 0, 10};
        int target = 6;
        const int expected = -1;
        return solution.linearSearch(nums, target) == expected;
    });

    return tests.finish();
}
