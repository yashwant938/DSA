// Stock span problem
// Practice | https://takeuforward.org/practice/dsa/stock-span-problem?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/eay-zoSRkVc?si=deNNe5i38BOAntha

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector <int> stockSpan(vector<int> arr, int n) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {5, 4, 6};
        int n = 3;
        const vector<int> expected = {1, 1, 3};
        return solution.stockSpan(arr, n) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {2, 3, 4};
        int n = 3;
        const vector<int> expected = {1, 2, 3};
        return solution.stockSpan(arr, n) == expected;
    });

    return tests.finish();
}
