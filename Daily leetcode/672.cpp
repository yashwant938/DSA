// Approach: The four buttons repeat with period 3 in bulb positions, so only
// the first few bulbs matter. Enumerating the reachable states gives a
// fixed count depending only on small n and presses: capped at 8 for
// n >= 3 and presses >= 3, with smaller special cases for n = 1, 2 or
// presses = 0, 1, 2.
// Time: O(1), Space: O(1).
class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0) return 1;
        if (n == 1) return 2;
        if (n == 2) return presses == 1 ? 3 : 4;
        if (presses == 1) return 4;
        if (presses == 2) return 7;
        return 8;
    }
};
