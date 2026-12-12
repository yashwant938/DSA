#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int minMoves(vector<int>& nums) {
       int ra=ranges::min(nums),moves = 0;
        for (int x : nums) 
            moves+=x-ra;
        return moves;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3};
        const int expected = 3;
        return solution.minMoves(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {5, 5};
        const int expected = 0;
        return solution.minMoves(nums) == expected;
    });

    return tests.finish();
}
