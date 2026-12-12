// Accounts merge
// Practice | https://takeuforward.org/practice/dsa/accounts-merge?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/FMwpt_aQOGw

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>> accounts) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<string>> accounts = {{"A", "a@x"}, {"A", "a@x", "b@x"}};
        const vector<vector<string>> expected = {{"A", "a@x", "b@x"}};
        return practice::sorted(solution.accountsMerge(accounts)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<vector<string>> accounts = {{"B", "b@x"}, {"A", "a@x"}};
        const vector<vector<string>> expected = {{"A", "a@x"}, {"B", "b@x"}};
        return practice::sorted(solution.accountsMerge(accounts)) == practice::sorted(expected);
    });

    return tests.finish();
}
