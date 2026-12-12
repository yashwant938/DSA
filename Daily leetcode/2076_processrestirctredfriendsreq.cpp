#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        auto find = [&](int i) {
            while (parent[i] != i) i = parent[i] = parent[parent[i]];
            return i;
        };

        vector<bitset<1000>> friends(n), banned(n);  // friends[b]: the group of leader b, bit i is person i
        for (int i = 0; i < n; i++) friends[i].set(i);
        for (auto& restriction : restrictions) {  // banned[b]: everyone that group cannot take in
            int x = restriction[0], y = restriction[1];
            banned[x].set(y);
            banned[y].set(x);
        }

        vector<bool> result;
        for (auto& request : requests) {
            int u = find(request[0]), v = find(request[1]);
            bool ok = (friends[u] & banned[v]).none();  // nobody in one group is banned for the other
            if (ok) {
                parent[v] = u;  // the two groups join
                friends[u] |= friends[v];
                banned[u] |= banned[v];
            }
            result.push_back(ok);
        }
        return result;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        vector<vector<int>> restrictions = {{0, 1}};
        vector<vector<int>> requests = {{0, 2}, {2, 1}};
        const vector<bool> expected = {true, false};
        return solution.friendRequests(n, restrictions, requests) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 3;
        vector<vector<int>> restrictions = {{0, 1}};
        vector<vector<int>> requests = {{1, 2}, {0, 2}};
        const vector<bool> expected = {true, false};
        return solution.friendRequests(n, restrictions, requests) == expected;
    });

    return tests.finish();
}
