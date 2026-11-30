#include <bits/stdc++.h>
using namespace std;

// Connected Components in an Undirected Graph: O(V + E) time, O(V + E) space.
class Solution {
    void dfs(int node, const vector<vector<int>>& adj, vector<int>& vis) {
        vis[node] = 1;
        for (int nei : adj[node]) {
            if (!vis[nei]) dfs(nei, adj, vis);
        }
    }

public:
    int countConnected(int V, const vector<vector<int>>& edges) {
        vector<vector<int>> adj(V);
        for (const auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> vis(V, 0);
        int components = 0;
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                components++;
                dfs(i, adj, vis);
            }
        }
        return components;
    }
};
