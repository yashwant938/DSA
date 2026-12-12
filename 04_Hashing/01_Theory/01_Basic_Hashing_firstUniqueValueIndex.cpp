// Basic Hashing - firstUniqueValueIndex
// Lesson exercise | https://takeuforward.org/learning/dsa/basic-hashing?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=KEs5UyBJ39g

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int firstUniqueValueIndex(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 2, 1};
        const int expected = 2;
        return solution.firstUniqueValueIndex(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 4};
        const int expected = -1;
        return solution.firstUniqueValueIndex(nums) == expected;
    });

    return tests.finish();
}
