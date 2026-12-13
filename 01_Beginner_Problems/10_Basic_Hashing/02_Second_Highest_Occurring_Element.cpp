// Second Highest Occurring Element
// Practice | https://takeuforward.org/practice/dsa/second-highest-occurring-element?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    int secondMostFrequentElement(vector<int>& nums) {
        // TODO: Write your solution here.
        int temp1=INT_MIN;
        int temp2=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(temp1<nums[i]){
                temp1=nums[i];
            }
        }
        for(int i=0;i<nums.size();i++){
            if(temp2<nums[i] && nums[i]!=temp1){
                temp2=nums[i];
            }
        }
        return temp2;
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 2, 3, 3, 3};
        const int expected = 2;
        return solution.secondMostFrequentElement(nums) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {4, 4, 5, 5, 6, 7};
        const int expected = 6;
        return solution.secondMostFrequentElement(nums) == expected;
    });

    return tests.finish();
}
