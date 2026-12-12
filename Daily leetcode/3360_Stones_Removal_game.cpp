#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool canAliceWin(int n) {
         int total = 0, moves = 0;
        for (int remove = 10; remove >= 1; remove--) {
            total += remove;
            if (total > n) break;
            moves++;
        }

        return moves % 2 == 1;
        
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 10;
        const bool expected = true;
        return solution.canAliceWin(n) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 9;
        const bool expected = false;
        return solution.canAliceWin(n) == expected;
    });

    return tests.finish();
}
