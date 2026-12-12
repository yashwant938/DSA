// Candy
// Practice | https://takeuforward.org/practice/dsa/candy?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/IIqVFvKE6RY?si=EjmuXZJNLQLUkEd7

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int candy(vector<int>& ratings) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> ratings = {1, 0, 5};
        const int expected = 5;
        return solution.candy(ratings) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> ratings = {1, 2, 2};
        const int expected = 4;
        return solution.candy(ratings) == expected;
    });

    return tests.finish();
}
