// Count and say
// Practice | https://takeuforward.org/practice/dsa/count-and-say?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string countAndSay(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 4;
        const string expected = "1211";
        return solution.countAndSay(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 1;
        const string expected = "1";
        return solution.countAndSay(n) == expected;
    });

    return tests.finish();
}
