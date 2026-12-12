#include "../practice_tests.hpp"
using namespace std;

class Solution {
    struct Server {
        long long at;  
        int weight, index;
        auto operator<=>(const Server&) const = default;
    };
    using MinHeap = priority_queue<Server, vector<Server>, greater<>>;

public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        vector<Server> all;
        for (int i = 0; i < ssize(servers); ++i) all.push_back({0, servers[i], i});
        MinHeap free(greater<>{}, std::move(all));

        MinHeap busy;
        vector<int> ans;
        for (int s = 0; s < ssize(tasks); ++s) {
            while (!busy.empty() && busy.top().at <= s) { 
                auto [at, weight, index] = busy.top();
                busy.pop();
                free.push({0, weight, index});
            }
            MinHeap& from = free.empty() ? busy : free;  
            auto [at, weight, index] = from.top();
            from.pop();
            busy.push({max<long long>(at, s) + tasks[s], weight, index});
            ans.push_back(index);
        }

        return ans;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        vector<int> servers = {3, 1};
        vector<int> tasks = {1, 2, 1};
        const vector<int> expected = {1, 1, 0};
        return solution.assignTasks(servers, tasks) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> servers = {2};
        vector<int> tasks = {3, 1};
        const vector<int> expected = {0, 0};
        return solution.assignTasks(servers, tasks) == expected;
    });

    return tests.finish();
}
