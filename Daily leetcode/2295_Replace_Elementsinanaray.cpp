#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]] = i;
        }
        for(auto it:operations){
             int index = mpp[it[0]];
            nums[index]=it[1];
            mpp[it[1]] = index;
            mpp.erase(it[0]);
        }
        return nums;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> nums = {1, 2, 3};
        vector<vector<int>> operations = {{1, 4}, {4, 5}};
        const vector<int> expected = {5, 2, 3};
        return solution.arrayChange(nums, operations) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> nums = {2};
        vector<vector<int>> operations = {{2, 1}};
        const vector<int> expected = {1};
        return solution.arrayChange(nums, operations) == expected;
    });

    return tests.finish();
}
