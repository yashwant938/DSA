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
