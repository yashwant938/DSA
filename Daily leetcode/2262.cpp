// Approach: Contribution technique — count how many substrings ending at i each character newly contributes to.
// last[c] = previous index (1-based) of character c.
// cur = total appeal of all substrings ending at i. When s[i] appears, it adds appeal to substrings starting after its last occurrence, so cur += i + 1 - last[c].
// ans sums cur over all i.
// Time: O(n), Space: O(1) (26 letters)
class Solution {
public:
    long long appealSum(string s) {
        int last[26] = {};
        long long cur = 0;
        long long ans = 0;
        for (int i = 0; i < s.size(); i++) {
            int c = s[i] - 'a';
            cur += i + 1 - last[c];
            ans += cur;
            last[c] = i + 1;
        }
        return ans;
    }
};
