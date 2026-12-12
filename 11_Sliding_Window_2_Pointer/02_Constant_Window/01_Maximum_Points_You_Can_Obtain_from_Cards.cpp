// Maximum Points You Can Obtain from Cards
// Practice | https://takeuforward.org/practice/dsa/maximum-points-you-can-obtain-from-cards-?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/pBWCOCS636U?si=-X64rY67noxvOwrG

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxScore(vector<int>& cardScore , int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> cardScore = {1, 2, 3, 4};
        int k = 2;
        const int expected = 7;
        return solution.maxScore(cardScore, k) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> cardScore = {4, 1, 2};
        int k = 1;
        const int expected = 4;
        return solution.maxScore(cardScore, k) == expected;
    });

    return tests.finish();
}
