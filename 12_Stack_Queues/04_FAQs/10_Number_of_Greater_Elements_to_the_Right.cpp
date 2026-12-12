// Number of Greater Elements to the Right
// Practice | https://takeuforward.org/practice/dsa/number-of-greater-elements-to-the-right?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> count_NGE(vector<int> &arr, vector<int> &indices) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {3, 4, 2, 7, 5, 8, 10, 6};
        vector<int> indices = {0, 5};
        const vector<int> expected = {6, 1};
        return solution.count_NGE(arr, indices) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 2, 3, 4, 1};
        vector<int> indices = {0, 3};
        const vector<int> expected = {3, 0};
        return solution.count_NGE(arr, indices) == expected;
    });

    return tests.finish();
}
