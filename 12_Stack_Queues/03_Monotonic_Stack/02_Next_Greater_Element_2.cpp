// Next Greater Element - 2
// Practice | https://takeuforward.org/practice/dsa/next-greater-element---2?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/7PrncD7v9YQ?si=UkBc7eVy9HGlBpeW

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int> &arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {3, 10, 4, 2, 1, 2, 6, 1, 7, 2, 9};
        const vector<int> expected = {10, -1, 6, 6, 2, 6, 7, 7, 9, 9, 10};
        return solution.nextGreaterElements(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {5, 7, 1, 7, 6, 0};
        const vector<int> expected = {7, -1, 7, -1, 7, 5};
        return solution.nextGreaterElements(arr) == expected;
    });

    return tests.finish();
}
