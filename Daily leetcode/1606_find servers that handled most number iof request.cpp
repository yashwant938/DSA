#include "../practice_tests.hpp"
using namespace std;

class Solution {
    struct Job {
        int at;  // the time its server frees up
        int server;
        auto operator<=>(const Job&) const = default;
    };
    template <class T> using MinHeap = priority_queue<T, vector<T>, greater<>>;

public:
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        vector<int> turns(k);
        iota(turns.begin(), turns.end(), 0);  // at request 0, server x's next turn is x
        MinHeap<int> free(greater<>{}, std::move(turns));  // each free server, keyed by its next turn

        MinHeap<Job> busy;
        vector<int> handled(k);
        for (int i = 0; i < ssize(arrival); ++i) {
            while (!busy.empty() && busy.top().at <= arrival[i]) {  // done by the arrival
                int x = busy.top().server;
                busy.pop();
                free.push(i + (x - i % k + k) % k); 
            }
            if (free.empty()) continue;  // none free: the request is dropped
            int x = free.top() % k;
            free.pop();
            busy.push({arrival[i] + load[i], x});
            ++handled[x];
        }

        int most = ranges::max(handled);
        vector<int> ans;
        for (int x = 0; x < k; ++x)
            if (handled[x] == most) ans.push_back(x);
        return ans;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int k = 2;
        vector<int> arrival = {1, 2, 3};
        vector<int> load = {1, 1, 1};
        const vector<int> expected = {0};
        return solution.busiestServers(k, arrival, load) == expected;
    });

    tests.check([] {
        Solution solution;
        int k = 2;
        vector<int> arrival = {1, 2};
        vector<int> load = {3, 3};
        const vector<int> expected = {0, 1};
        return solution.busiestServers(k, arrival, load) == expected;
    });

    return tests.finish();
}
