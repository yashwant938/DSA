class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool on[101] = {};
        for (int b : bulbs) on[b] = !on[b];
        vector<int> ans;
        for (int i = 1; i <= 100; i++) if (on[i]) ans.push_back(i);
        return ans;
    }
};

// Explanation: Track each bulb 1..100 in a boolean array and flip its state
// for every occurrence in bulbs. A bulb ends on exactly when it appears an
// odd number of times. Scanning 1..100 then collects the on bulbs in
// ascending order, as required.
// Time: O(n + 100), Space: O(1) extra (fixed-size array).
