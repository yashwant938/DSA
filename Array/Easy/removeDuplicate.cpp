#include <bits/stdc++.h>
using namespace std;

// Remove Duplicates from Sorted Array (LC 26): O(n) time (sorted), O(1) space.
int removeDuplicates(vector<int>& nums) {
    if (nums.empty()) return 0;
    sort(nums.begin(), nums.end()); // Ensures correctness even on unsorted input
    int write = 0;
    for (int read = 1; read < static_cast<int>(nums.size()); read++) {
        if (nums[read] != nums[write]) {
            nums[++write] = nums[read];
        }
    }
    return write + 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    int k = removeDuplicates(nums);
    for (int i = 0; i < k; i++) {
        cout << nums[i] << (i + 1 == k ? '\n' : ' ');
    }
    return 0;
}
