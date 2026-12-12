#include "../practice_tests.hpp"
using namespace std;

// class Solution {
// public:
  
//     vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
//          unordered_map<int,vector<int>>graph;
//         unordered_map<int, int>outdegree,indegree;

//         for (auto& pair:pairs){
//             int start=pair[0];
//             int end=pair[1];
//             graph[start].push_back(end);
//             outdegree[start]++;
//             indegree[end]++;
//         }
//         // vector<int>diffrence(pairs.size());
//         // for(auto it:outdegree){
//         //     diffrence.push_back(outdegree.it.second()-indegree.it.second);
//         // }
//         vector<int>difference; 
// for (auto& it :outdegree) {
//     int node=it.first;
//     int outdeg=it.second;
//     int indeg=indegree[node]; 
//     difference.push_back(outdeg - indeg);
// }


//     }
// };

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<pair<int, int>>> adj; 
        unordered_map<int, int> indegree, outdegree;
        vector<bool> used(pairs.size(), false); 
        for (int i = 0; i < pairs.size(); ++i) {
            int start = pairs[i][0], end = pairs[i][1];
            adj[start].push_back({end, i}); 
            outdegree[start]++;            
            indegree[end]++;               
        }
        int startNode = pairs[0][0];
        for (auto& pair : pairs) {
            if (outdegree[pair[0]] > indegree[pair[0]]) {
                startNode = pair[0]; 
                break;
            }
        }

        // Hierholzer algorithm 
        deque<vector<int>> result;
        dfs(startNode, adj, pairs, used, result);
        return vector<vector<int>>(result.begin(), result.end());
    }

private:
    void dfs(int node, unordered_map<int, vector<pair<int, int>>>& adj,
             vector<vector<int>>& pairs, vector<bool>& used, deque<vector<int>>& result) {
        while (!adj[node].empty()) {
            
            auto[next,idx]=adj[node].back();

            adj[node].pop_back();
            if (!used[idx]) { 
                used[idx] = true; 
                dfs(next, adj, pairs, used, result);  
                result.push_front(pairs[idx]);  
            }
        }
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<vector<int>> pairs = {{2, 3}, {1, 2}};
        const vector<vector<int>> expected = {{1, 2}, {2, 3}};
        return solution.validArrangement(pairs) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<vector<int>> pairs = {{4, 5}, {3, 4}, {2, 3}};
        const vector<vector<int>> expected = {{2, 3}, {3, 4}, {4, 5}};
        return solution.validArrangement(pairs) == expected;
    });

    return tests.finish();
}
