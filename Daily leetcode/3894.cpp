// Approach: Directly map timer to signal state - 0 is Green, 30 is Orange,
// 31-90 is Red, and every other value is Invalid.
// Time complexity: O(1). Space complexity: O(1).
class Solution {
public:
    string trafficSignal(int timer) {
        if (timer == 0) return "Green";
        if (timer == 30) return "Orange";
        if (timer > 30 && timer <= 90) return "Red";
        return "Invalid";
    }
};
