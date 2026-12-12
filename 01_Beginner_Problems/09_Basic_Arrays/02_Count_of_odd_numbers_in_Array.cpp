// Count of odd numbers in Array
// Practice | https://takeuforward.org/practice/dsa/count-of-odd-numbers-in-array?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int countOdd(int arr[], int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 3};
        int n = 3;
        const int expected = 2;
        return solution.countOdd(arr.data(), n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 4};
        int n = 2;
        const int expected = 0;
        return solution.countOdd(arr.data(), n) == expected;
    });

    return tests.finish();
}
