#include <bits/stdc++.h>
using namespace std;

// LeetCode 992: Subarrays with K Different Integers
// Key identity: exact(K) = atMost(K) - atMost(K - 1)
int atMostKDistinct(const vector<int>& nums, int k) {
    if (k < 0) return 0;
    unordered_map<int, int> freq;
    int left = 0, count = 0;
    for (int right = 0; right < static_cast<int>(nums.size()); right++) {
        freq[nums[right]]++;
        while (static_cast<int>(freq.size()) > k) {
            freq[nums[left]]--;
            if (freq[nums[left]] == 0) freq.erase(nums[left]);
            left++;
        }
        count += right - left + 1;
    }
    return count;
}

int subarraysWithKDistinct(const vector<int>& nums, int k) {
    return atMostKDistinct(nums, k) - atMostKDistinct(nums, k - 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    cout << subarraysWithKDistinct(nums, k) << '\n';
    return 0;
}
