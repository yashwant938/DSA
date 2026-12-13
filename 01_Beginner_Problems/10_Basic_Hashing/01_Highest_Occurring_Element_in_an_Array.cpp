// Highest Occurring Element in an Array
// Practice | https://takeuforward.org/practice/dsa/highest-occurring-element-in-an-array?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int mostFrequentElement(vector<int>& nums) {
        // TODO: Write your solution here.
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        int maxi=INT_MIN;
        int val=0;
        for(auto it:mpp){
            if(it.second > maxi ||
              (it.second == maxi && it.first < val)) {
                maxi=it.second;
                val=it.first;
            }
        }
        return val;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 2, 3, 3, 3};
        const int expected = 3;
        return solution.mostFrequentElement(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 4, 5, 5, 6};
        const int expected = 4;
        return solution.mostFrequentElement(nums) == expected;
    });

    return tests.finish();
}
