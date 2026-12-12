// Flood fill algorithm
// Practice | https://takeuforward.org/practice/dsa/flood-fill-algorithm?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>> &image, int sr, int sc, int newColor) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> image = {{1, 1, 1}, {1, 1, 0}, {1, 0, 1}};
        int sr = 1;
        int sc = 1;
        int newColor = 2;
        const vector<vector<int>> expected = {{2, 2, 2}, {2, 2, 0}, {2, 0, 1}};
        return solution.floodFill(image, sr, sc, newColor) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> image = {{0, 1, 0}, {1, 1, 0}, {0, 0, 1}};
        int sr = 2;
        int sc = 2;
        int newColor = 3;
        const vector<vector<int>> expected = {{0, 1, 0}, {1, 1, 0}, {0, 0, 3}};
        return solution.floodFill(image, sr, sc, newColor) == expected;
    });

    return tests.finish();
}
