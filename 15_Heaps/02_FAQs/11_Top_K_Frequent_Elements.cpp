// Top K Frequent Elements
// Practice | https://takeuforward.org/practice/dsa/top-k-frequent-elements?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(const vector<int>& nums, int k) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 1, 1, 2, 2, 3};
        int k = 2;
        const vector<int> expected = {1, 2};
        return practice::sorted(solution.topKFrequent(nums, k)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 4, 6, 6, 7};
        int k = 2;
        const vector<int> expected = {4, 6};
        return practice::sorted(solution.topKFrequent(nums, k)) == practice::sorted(expected);
    });

    return tests.finish();
}
