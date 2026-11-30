#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfsHelper(int node, const vector<vector<int>>& adj, vector<int>& vis, vector<int>& order) {
        vis[node] = 1;
        order.push_back(node);
        for (int nei : adj[node]) {
            if (!vis[nei]) {
                dfsHelper(nei, adj, vis, order);
            }
        }
    }

public:
    vector<int> dfs(const vector<vector<int>>& adj) {
        int n = static_cast<int>(adj.size());
        vector<int> vis(n, 0), order;
        if (n > 0) dfsHelper(0, adj, vis, order);
        return order;
    }
};
