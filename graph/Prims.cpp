#include <bits/stdc++.h>
using namespace std;

// Prim's Algorithm for Minimum Spanning Tree (MST) using a Min-Heap
// adj[u] stores pairs {neighbor, edge_weight}
int primsMST(int V, const vector<vector<pair<int, int>>>& adj) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> inMST(V, 0);
    int mstWeight = 0;

    pq.push({0, 0}); // {weight, node}
    while (!pq.empty()) {
        auto top = pq.top();
        pq.pop();
        int wt = top.first;
        int u = top.second;

        if (inMST[u]) continue;
        inMST[u] = 1;
        mstWeight += wt;

        for (const auto& edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            if (!inMST[v]) {
                pq.push({w, v});
            }
        }
    }
    return mstWeight;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int V, E;
    cin >> V >> E;
    vector<vector<pair<int, int>>> adj(V);
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    cout << primsMST(V, adj) << '\n';
    return 0;
}
