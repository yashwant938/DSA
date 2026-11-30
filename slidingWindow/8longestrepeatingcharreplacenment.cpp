#include <bits/stdc++.h>
using namespace std;

// LeetCode 424: Longest Repeating Character Replacement
// Optimal O(n) time, O(1) space (26-slot array).
// High-water invariant: never need to shrink below best length or recompute maxFreq.
int characterReplacement(const string& s, int k) {
    int freq[26] = {0};
    int left = 0, maxFreq = 0, maxLen = 0;

    for (int right = 0; right < static_cast<int>(s.size()); right++) {
        maxFreq = max(maxFreq, ++freq[s[right] - 'A']);

        if ((right - left + 1) - maxFreq > k) {
            freq[s[left] - 'A']--;
            left++;
        }
        maxLen = max(maxLen, right - left + 1);
    }
    return maxLen;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str;
    int k;
    cin >> str >> k;
    cout << characterReplacement(str, k) << '\n';
    return 0;
}
