// Replace Elements by Their Rank
// Practice | https://takeuforward.org/practice/dsa/replace-elements-by-their-rank?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> replaceWithRank(vector<int>& arr) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> arr = {20, 15, 26, 2, 98, 6};
        const vector<int> expected = {4, 3, 5, 1, 6, 2};
        return solution.replaceWithRank(arr) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> arr = {1, 5, 8, 15, 8, 25, 9};
        const vector<int> expected = {1, 2, 3, 5, 3, 6, 4};
        return solution.replaceWithRank(arr) == expected;
    });

    return tests.finish();
}
