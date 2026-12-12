// Count partitions with given difference
// Practice | https://takeuforward.org/practice/dsa/count-partitions-with-given-difference?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=zoilQD1kYSg

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countPartitions(int n, int diff, vector<int>& arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        int diff = 0;
        vector<int> arr = {1, 1, 2};
        const int expected = 2;
        return solution.countPartitions(n, diff, arr) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        int diff = 1;
        vector<int> arr = {1, 1, 1};
        const int expected = 3;
        return solution.countPartitions(n, diff, arr) == expected;
    });

    return tests.finish();
}
