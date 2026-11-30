#include <bits/stdc++.h>
using namespace std;

// Longest Subarray with Sum <= K (non-negative elements): O(n) time, O(1) space.
int longestSubarraySumLeqK(const vector<int>& nums, long long k) {
    int left = 0, best = 0;
    long long sum = 0;
    for (int right = 0; right < static_cast<int>(nums.size()); right++) {
        sum += nums[right];
        while (left <= right && sum > k) {
            sum -= nums[left++];
        }
        if (sum <= k) {
            best = max(best, right - left + 1);
        }
    }
    return best;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long k;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++) cin >> vec[i];
    cin >> k;

    cout << longestSubarraySumLeqK(vec, k) << '\n';
    return 0;
}
