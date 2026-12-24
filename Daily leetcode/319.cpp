// LeetCode 319. Bulb Switcher
// Approach: A bulb stays on only if it is toggled an odd number of times, which happens only for perfect squares. So the answer is the count of perfect squares <= n, i.e. sqrt(n).
class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};
