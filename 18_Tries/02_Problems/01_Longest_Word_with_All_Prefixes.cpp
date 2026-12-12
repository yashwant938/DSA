// Longest Word with All Prefixes
// Practice | https://takeuforward.org/practice/dsa/longest-word-with-all-prefixes?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=AWnBa91lThI&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp&index=3

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string completeString(vector<string>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<string> nums = {"n", "nin", "ninj", "ninja", "nil", "ni"};
        const string expected = "ninja";
        return solution.completeString(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<string> nums = {"ninja", "night", "nil"};
        const string expected = "None";
        return solution.completeString(nums) == expected;
    });

    return tests.finish();
}
