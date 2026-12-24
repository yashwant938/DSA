// LeetCode 319. Bulb Switcher
// Approach: Bulb i is toggled once for each divisor of i (in round d, every d-th bulb is toggled), so the number of toggles equals the number of divisors of i.
// It ends ON only if toggled an odd number of times. Divisors normally come in pairs (d, i/d), giving an even count; only perfect squares have an unpaired divisor (sqrt(i)), so only they have an odd number of divisors.
// Hence bulbs left on are exactly the perfect squares <= n, and their count is sqrt(n).
class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};
