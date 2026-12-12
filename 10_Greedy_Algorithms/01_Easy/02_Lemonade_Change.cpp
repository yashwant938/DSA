// Lemonade Change
// Practice | https://takeuforward.org/practice/dsa/lemonade-change?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/n_tmibEhO6Q?si=q1NW8MfPy0QU6fIl

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> bills = {5, 5, 5, 10, 20};
        const bool expected = true;
        return solution.lemonadeChange(bills) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> bills = {5, 5, 10, 10, 20};
        const bool expected = false;
        return solution.lemonadeChange(bills) == expected;
    });

    return tests.finish();
}
