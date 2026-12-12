// Hand of Straights
// Practice | https://takeuforward.org/practice/dsa/hand-of-straights?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> hand = {1, 2, 3, 6, 2, 3, 4, 7, 8};
        int groupSize = 3;
        const bool expected = true;
        return solution.isNStraightHand(hand, groupSize) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> hand = {1, 2, 3, 4, 5};
        int groupSize = 4;
        const bool expected = false;
        return solution.isNStraightHand(hand, groupSize) == expected;
    });

    return tests.finish();
}
