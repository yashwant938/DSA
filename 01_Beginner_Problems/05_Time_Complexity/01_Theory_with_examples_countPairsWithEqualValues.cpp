// Theory with examples - countPairsWithEqualValues
// Lesson exercise | https://takeuforward.org/learning/dsa/theory-with-examples?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/FPu9Uld7W-E

#include "../../practice_tests.hpp"
using namespace std;


class Solution {
public:
    long long countPairsWithEqualValues(vector<int>& nums) {
        unordered_map<int, long long> freq;
        long long cnt = 0;
        for (int x : nums) {
            cnt += freq[x];
            freq[x]++;
        }

        return cnt;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 2, 2};
        const long long expected = 3;
        return solution.countPairsWithEqualValues(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 1, 2};
        const long long expected = 2;
        return solution.countPairsWithEqualValues(nums) == expected;
    });

    return tests.finish();
}
