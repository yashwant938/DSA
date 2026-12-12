// Cherry pickup II
// Practice | https://takeuforward.org/practice/dsa/cherry-pickup-ii?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int cherryPickup(vector<vector<int>>& matrix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{2, 1, 3}, {4, 2, 5}, {1, 6, 2}, {7, 2, 8}};
        const int expected = 37;
        return solution.cherryPickup(matrix) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> matrix = {{1, 4, 4, 1}, {1, 2, 2, 1}, {5, 6, 10, 11}, {8, 1, 1, 1}};
        const int expected = 32;
        return solution.cherryPickup(matrix) == expected;
    });

    return tests.finish();
}
