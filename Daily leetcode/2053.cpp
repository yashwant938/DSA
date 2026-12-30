class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        for (auto &s : arr) freq[s]++;
        for (auto &s : arr) {
            if (freq[s] == 1 && --k == 0) return s;
        }
        return "";
    }
};

// Explanation: Count frequencies with a hash map, then scan in original order
// and return the k-th string whose frequency is exactly 1, else empty string.
// Time O(n * L), Space O(n * L) for distinct strings.

