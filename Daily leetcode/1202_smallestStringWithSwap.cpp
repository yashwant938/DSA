#include "../practice_tests.hpp"
using namespace std;


class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, 
             vector<bool>& visited, vector<int>& component) {
        
        visited[node] = true;
        component.push_back(node);

        for (int nei : adj[node]) {
            if (!visited[nei]) {
                dfs(nei, adj, visited, component);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        
        int n = s.size();
        vector<vector<int>> adj(n);

        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool> visited(n, false);

        for (int i = 0; i < n; i++) {

            if (!visited[i]) {

                vector<int> component;

                dfs(i, adj, visited, component);
                vector<char> chars;

                for (int idx : component) {
                    chars.push_back(s[idx]);
                }
                sort(component.begin(), component.end());
                sort(chars.begin(), chars.end());
                for (int j = 0; j < component.size(); j++) {
                    s[component[j]] = chars[j];
                }
            }
        }

        return s;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        string s = "dcab";
        vector<vector<int>> pairs = {{0, 3}, {1, 2}};
        const string expected = "bacd";
        return solution.smallestStringWithSwaps(s, pairs) == expected;
    });

    tests.check([] {
        Solution solution;
        string s = "dcab";
        vector<vector<int>> pairs = {{0, 3}, {1, 2}, {0, 2}};
        const string expected = "abcd";
        return solution.smallestStringWithSwaps(s, pairs) == expected;
    });

    return tests.finish();
}
