// 1796. Second Largest Digit in a String
// Approach: Scan the string once, ignoring non-digit characters.
// Track the largest and second-largest distinct digits seen so far.
// A new maximum pushes the old maximum into second place; otherwise
// a digit below the maximum can still improve the second largest.
// Time: O(n), Space: O(1)
class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, second = -1;
        for (char c : s) {
            if (!isdigit(c)) continue;
            int d = c - '0';
            if (d > largest) { second = largest; largest = d; }
            else if (d < largest && d > second) second = d;
        }
        return second;
    }
};
