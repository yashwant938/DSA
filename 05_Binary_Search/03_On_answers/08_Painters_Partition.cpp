// Painter's Partition
// Practice | https://takeuforward.org/practice/dsa/painters-partition?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=thUd_WJn6wk&list=PLgUwDviBIf0pMFMWuuvDNMAkoQFi-h0ZF&index=20

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int paint(int A, int B, vector<int>& C) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int A = 2;
        int B = 5;
        vector<int> C = {1, 10};
        const int expected = 50;
        return solution.paint(A, B, C) == expected;
    });

    tests.check([] {
        Solution solution;
        int A = 10;
        int B = 1;
        vector<int> C = {1, 8, 11, 3};
        const int expected = 11;
        return solution.paint(A, B, C) == expected;
    });

    return tests.finish();
}
