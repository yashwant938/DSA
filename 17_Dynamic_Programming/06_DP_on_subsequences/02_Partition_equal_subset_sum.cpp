// Partition equal subset sum
// Practice | https://takeuforward.org/practice/dsa/partition-equal-subset-sum?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=7win3dcgo3k

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    bool equalPartition(int n, vector<int> arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 4;
        vector<int> arr = {1, 5, 11, 5};
        const bool expected = true;
        return solution.equalPartition(n, arr) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        vector<int> arr = {1, 2, 4};
        const bool expected = false;
        return solution.equalPartition(n, arr) == expected;
    });

    return tests.finish();
}
