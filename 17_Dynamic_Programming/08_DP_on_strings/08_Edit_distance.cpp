// Edit distance
// Practice | https://takeuforward.org/practice/dsa/edit-distance?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/fJaKO8FbDdo

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int editDistance(string start, string target) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string start = "planet";
        string target = "plan";
        const int expected = 2;
        return solution.editDistance(start, target) == expected;
    });

    tests.check([] {
        Solution solution;
        string start = "abcdefg";
        string target = "azced";
        const int expected = 4;
        return solution.editDistance(start, target) == expected;
    });

    return tests.finish();
}
