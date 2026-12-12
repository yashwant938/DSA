// Assign Cookies
// Practice | https://takeuforward.org/practice/dsa/assign-cookies?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/DIX2p7vb9co?si=GofAIDimue-Av0Fi

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int findMaximumCookieStudents(vector<int>& Student, vector<int>& Cookie) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> Student = {1, 2, 3};
        vector<int> Cookie = {1, 1};
        const int expected = 1;
        return solution.findMaximumCookieStudents(Student, Cookie) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> Student = {1, 2};
        vector<int> Cookie = {1, 2, 3};
        const int expected = 2;
        return solution.findMaximumCookieStudents(Student, Cookie) == expected;
    });

    return tests.finish();
}
