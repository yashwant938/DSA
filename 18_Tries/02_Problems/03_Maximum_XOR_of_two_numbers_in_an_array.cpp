// Maximum XOR of two numbers in an array
// Practice | https://takeuforward.org/practice/dsa/maximum-xor-of-two-numbers-in-an-array?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=EIhAwfHubE8&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp&index=6

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 9, 10, 5, 1};
        const int expected = 15;
        return solution.findMaximumXOR(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {26, 49, 30, 15, 69};
        const int expected = 116;
        return solution.findMaximumXOR(nums) == expected;
    });

    return tests.finish();
}
