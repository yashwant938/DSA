// Java Collections - preserveFirstOccurrences
// Lesson exercise | https://takeuforward.org/learning/dsa/java-collections?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> preserveFirstOccurrences(vector<int>& nums) {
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
        vector<int> nums = {3, 1, 3};
        const vector<int> expected = {3, 1};
        return solution.preserveFirstOccurrences(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {2, 2};
        const vector<int> expected = {2};
        return solution.preserveFirstOccurrences(nums) == expected;
    });

    return tests.finish();
}
