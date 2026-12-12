// N meetings in one room
// Practice | https://takeuforward.org/practice/dsa/n-meetings-in-one-room?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/mKfhTotEguk?si=2RELeq18mpmIIN3Q

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int maxMeetings(vector<int>& start, vector<int>& end) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> start = {1, 3, 0, 5, 8, 5};
        vector<int> end = {2, 4, 6, 7, 9, 9};
        const int expected = 4;
        return solution.maxMeetings(start, end) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> start = {10, 12, 20};
        vector<int> end = {20, 25, 30};
        const int expected = 1;
        return solution.maxMeetings(start, end) == expected;
    });

    return tests.finish();
}
