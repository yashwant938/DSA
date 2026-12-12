// Next Smaller Element
// Practice | https://takeuforward.org/practice/dsa/next-smaller-element?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> nextSmallerElements(const vector<int>& arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {4, 8, 5, 2, 25};
        const vector<int> expected = {2, 5, 2, -1, -1};
        return solution.nextSmallerElements(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {10, 9, 8, 7};
        const vector<int> expected = {9, 8, 7, -1};
        return solution.nextSmallerElements(arr) == expected;
    });

    return tests.finish();
}
