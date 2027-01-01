// 278. First Bad Version
// Approach: Versions are monotonic (good...good, bad...bad), so binary search
// for the first bad version. Invariant: answer is in [lo, hi].
// If mid is bad, first bad is at mid or earlier (hi = mid);
// otherwise it is after mid (lo = mid + 1). Loop ends with lo == hi == answer.
// mid = lo + (hi - lo) / 2 avoids overflow.
// Time: O(log n) API calls. Space: O(1).
class Solution {
public:
    int firstBadVersion(int n) {
        int lo = 1, hi = n;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (isBadVersion(mid)) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};
