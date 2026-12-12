// Traversal Techniques
// Practice | https://takeuforward.org/practice/dsa/traversal-techniques?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Qzf1a--rhp8

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> dfsOfGraph(int V, vector<vector<int>> edges) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    vector<int> bfsOfGraph(int V, vector<vector<int>> edges) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        vector<vector<int>> edges = {{0, 1}, {0, 2}, {1, 3}};
        return Solution().dfsOfGraph(4, edges) == vector<int>{0, 1, 3, 2};
    });

    tests.check([] {
        vector<vector<int>> edges = {{0, 1}, {0, 2}, {1, 3}};
        return Solution().bfsOfGraph(4, edges) == vector<int>{0, 1, 2, 3};
    });

    return tests.finish();
}
