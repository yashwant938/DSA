// Minimum number of platforms required for a railway
// Practice | https://takeuforward.org/practice/dsa/minimum-number-of-platforms-required-for-a-railway?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/AsGzwR_FWok?si=165acXU_dtqOHuo9

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findPlatform(vector<int>& Arrival, vector<int>& Departure) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> Arrival = {900, 930};
        vector<int> Departure = {1000, 1100};
        const int expected = 2;
        return solution.findPlatform(Arrival, Departure) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> Arrival = {900, 1100};
        vector<int> Departure = {1000, 1200};
        const int expected = 1;
        return solution.findPlatform(Arrival, Departure) == expected;
    });

    return tests.finish();
}
