// Power Set
// Practice | https://takeuforward.org/practice/dsa/power-set?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=b7AYbpM5YrE&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=67

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int> > powerSet(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3};
        const vector<vector<int>> expected = {{}, {1}, {2}, {1, 2}, {3}, {1, 3}, {2, 3}, {1, 2, 3}};
        return practice::sorted(solution.powerSet(nums)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2};
        const vector<vector<int>> expected = {{}, {1}, {2}, {1, 2}};
        return practice::sorted(solution.powerSet(nums)) == practice::sorted(expected);
    });

    return tests.finish();
}
