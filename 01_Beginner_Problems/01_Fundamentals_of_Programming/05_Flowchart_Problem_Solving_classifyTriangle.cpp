// Flowchart Problem-Solving - classifyTriangle
// Lesson exercise | https://takeuforward.org/learning/dsa/flowchart-problem-solving?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=N84O4EuJ45w

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    string classifyTriangle(int a, int b, int c) {
        // TODO: Write your solution here.
        if(a==b==c) return "equilateral";
        if(a!=b!=c) return "scalene";
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int a = 3;
        int b = 3;
        int c = 3;
        const string expected = "equilateral";
        return solution.classifyTriangle(a, b, c) == expected;
    });

    tests.check([] {
        Solution solution;
        int a = 3;
        int b = 4;
        int c = 5;
        const string expected = "scalene";
        return solution.classifyTriangle(a, b, c) == expected;
    });

    return tests.finish();
}
