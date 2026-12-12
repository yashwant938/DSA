// Asteroid Collision
// Practice | https://takeuforward.org/practice/dsa/asteroid-collision?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/_eYGqw_VDR4?si=YyxibcHq800RqgIQ

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int> &asteroids) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> asteroids = {1, 2, 3, -4, -2};
        const vector<int> expected = {-4, -2};
        return solution.asteroidCollision(asteroids) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> asteroids = {5, 10, -5, -10, 8, -8, -3, 12};
        const vector<int> expected = {5, 12};
        return solution.asteroidCollision(asteroids) == expected;
    });

    return tests.finish();
}
