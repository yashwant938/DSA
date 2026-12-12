// Count Inversions
// Practice | https://takeuforward.org/practice/dsa/count-inversions?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/AseUmwVNaoY

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    long long int numberOfInversions(vector<int> nums) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 3, 7, 1, 3, 5};
        const long long expected = 5;
        return solution.numberOfInversions(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {-10, -5, 6, 11, 15, 17};
        const long long expected = 0;
        return solution.numberOfInversions(nums) == expected;
    });

    return tests.finish();
}
