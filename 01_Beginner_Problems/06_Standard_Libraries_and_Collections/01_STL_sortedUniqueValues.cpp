// STL - sortedUniqueValues
// Lesson exercise | https://takeuforward.org/learning/dsa/stl?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=RRVYpIET_RU

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> sortedUniqueValues(vector<int> nums) {
        // TODO: Write your solution here.
        set<int>st;
        for(auto it:nums){
            st.insert(it);
        }
       vector<int>ans;
        for(auto it:st){
            ans.push_back(it);
        }
        return ans;

        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 1, 2};
        const vector<int> expected = {1, 2};
        return solution.sortedUniqueValues(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {3, 3};
        const vector<int> expected = {3};
        return solution.sortedUniqueValues(nums) == expected;
    });

    return tests.finish();
}
