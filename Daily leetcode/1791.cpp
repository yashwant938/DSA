// Explanation:
// In a star graph, the center is connected to every other node,
// so it must appear in every edge. Therefore it is the common
// endpoint of the first two edges. If edges[0][0] matches either
// endpoint of edges[1], it is the center; otherwise edges[0][1] is.
// Time: O(1), Space: O(1).
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        return (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) ? edges[0][0] : edges[0][1];
    }
};
