// Count ways to tile a 2 by n board with dominoes
// Bonus | https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet

#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    long long dominoTilings(int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 2;
        const long long expected = 2;
        return solution.dominoTilings(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 4;
        const long long expected = 5;
        return solution.dominoTilings(n) == expected;
    });

    return tests.finish();
}
