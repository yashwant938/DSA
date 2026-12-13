// Sum of Highest and Lowest Frequency
// Practice | https://takeuforward.org/practice/dsa/sum-of-highest-and-lowest-frequency?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int sumHighestAndLowestFrequency(vector<int>& nums) {
        // TODO: Write your solution here.
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;

        }
        int maxi=INT_MIN;
        int mini=INT_MAX;
        for(auto it:mpp){
            if(maxi<it.second){
                maxi=it.second;
            }
            if(mini>it.second){
                mini=it.second;
            }
        }
        return maxi+mini;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 2, 3, 3, 3};
        const int expected = 4;
        return solution.sumHighestAndLowestFrequency(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 4, 5, 5, 6};
        const int expected = 3;
        return solution.sumHighestAndLowestFrequency(nums) == expected;
    });

    return tests.finish();
}
