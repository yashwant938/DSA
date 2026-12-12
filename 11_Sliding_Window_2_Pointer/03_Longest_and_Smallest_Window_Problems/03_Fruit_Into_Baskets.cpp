// Fruit Into Baskets
// Practice | https://takeuforward.org/practice/dsa/fruit-into-baskets?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/e3bs0uA1NhQ?si=gR8pO62u-nJeFAXk

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int totalFruits(vector<int>& fruits) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> fruits = {1, 2, 1};
        const int expected = 3;
        return solution.totalFruits(fruits) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> fruits = {1, 2, 3, 2, 2};
        const int expected = 4;
        return solution.totalFruits(fruits) == expected;
    });

    return tests.finish();
}
