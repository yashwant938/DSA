// Remove K Digits
// Practice | https://takeuforward.org/practice/dsa/remove-k-digits?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/jmbuRzYPGrg?si=WN387gwQ7aXWkUao

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string removeKdigits(string nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string nums = "1432219";
        int k = 3;
        const string expected = "1219";
        return solution.removeKdigits(nums, k) == expected;
    });

    tests.check([] {
        Solution solution;
        string nums = "10200";
        int k = 1;
        const string expected = "200";
        return solution.removeKdigits(nums, k) == expected;
    });

    return tests.finish();
}
