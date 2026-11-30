#include <bits/stdc++.h>
using namespace std;

// LeetCode 340: Longest Substring with At Most K Distinct Characters
// Optimal O(n) time, O(k) space.
int lengthOfLongestSubstringKDistinct(const string& str, int k) {
    if (k <= 0) return 0;
    unordered_map<char, int> freq;
    int left = 0, maxLen = 0;

    for (int right = 0; right < static_cast<int>(str.size()); right++) {
        freq[str[right]]++;
        if (static_cast<int>(freq.size()) > k) {
            if (--freq[str[left]] == 0) freq.erase(str[left]);
            left++;
        }
        if (static_cast<int>(freq.size()) <= k) {
            maxLen = max(maxLen, right - left + 1);
        }
    }
    return maxLen;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str;
    int k;
    cin >> str >> k;
    cout << lengthOfLongestSubstringKDistinct(str, k) << '\n';
    return 0;
}
