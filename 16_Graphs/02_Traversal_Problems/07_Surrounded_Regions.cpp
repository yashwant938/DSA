// Surrounded Regions
// Practice | https://takeuforward.org/practice/dsa/surrounded-regions?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/BtdgAys4yMk

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<char>> fill(vector<vector<char>> mat) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<char>> mat = {{'X', 'X', 'X'}, {'X', 'O', 'X'}, {'X', 'X', 'X'}};
        const vector<vector<char>> expected = {{'X', 'X', 'X'}, {'X', 'X', 'X'}, {'X', 'X', 'X'}};
        return solution.fill(mat) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<char>> mat = {{'X', 'O', 'X'}, {'X', 'O', 'X'}, {'X', 'X', 'X'}};
        const vector<vector<char>> expected = {{'X', 'O', 'X'}, {'X', 'O', 'X'}, {'X', 'X', 'X'}};
        return solution.fill(mat) == expected;
    });

    return tests.finish();
}
