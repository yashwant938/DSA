// Jump Game II
// Practice | https://takeuforward.org/practice/dsa/jump-game-ii?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/7SBVnw7GSTk?si=9uUouBELh9K3m2jZ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int jump(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 3, 1, 1, 4};
        const int expected = 2;
        return solution.jump(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 3, 0, 1, 4};
        const int expected = 2;
        return solution.jump(nums) == expected;
    });

    return tests.finish();
}
