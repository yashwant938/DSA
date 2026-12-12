// Sort Characters by Frequency
// Practice | https://takeuforward.org/practice/dsa/sort-characters-by-frequency?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<char> frequencySort(string& s) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "tree";
        const vector<char> expected = {'e', 'r', 't'};
        return solution.frequencySort(s) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "raaaajj";
        const vector<char> expected = {'a', 'j', 'r'};
        return solution.frequencySort(s) == expected;
    });

    return tests.finish();
}
