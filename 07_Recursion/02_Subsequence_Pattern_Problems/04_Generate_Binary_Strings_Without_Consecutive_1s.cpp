// Generate Binary Strings Without Consecutive 1s
// Practice | https://takeuforward.org/practice/dsa/generate-binary-strings-without-consecutive-1s?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<string> generateBinaryStrings(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        const vector<string> expected = {"000", "001", "010", "100", "101"};
        return solution.generateBinaryStrings(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 2;
        const vector<string> expected = {"00", "01", "10"};
        return solution.generateBinaryStrings(n) == expected;
    });

    return tests.finish();
}
