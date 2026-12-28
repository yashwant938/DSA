/*
Problem: 3964. Minimum Lights to Illuminate a Road

Approach:
- Each existing light at i with range v illuminates [i - v, i + v].
  Mark all these intervals in O(1) each with a difference array, then
  sweep left to right maintaining how many existing lights cover the
  current position.
- Greedy for the first uncovered position i: any new light covering i
  must sit in [i - 1, i + 1]; placing it at i + 1 (or i at the end)
  reaches farthest right, covering up to i + 2, so it is never worse
  than any other choice. Count it and skip past its coverage, while
  still accumulating the difference array over skipped positions so
  existing-light coverage stays correct.
- Repeat until every position is illuminated.

Complexity:
- Time: O(n), one pass to build the difference array and one sweep.
- Space: O(n) for the difference array.
*/
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = (int)lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                if (r + 1 < n) diff[r + 1]--;
            }
        }
        int cover = 0, ans = 0, i = 0;
        while (i < n) {
            cover += diff[i];
            if (cover > 0) { ++i; continue; }
            ++ans;
            int next = min(n, min(n - 1, i + 1) + 2);
            for (int k = i + 1; k < next; ++k) cover += diff[k];
            i = next;
        }
        return ans;
    }
};
