// Disjoint Set
// Practice | https://takeuforward.org/practice/dsa/disjoint-set-?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/aBxjDBC4M1U

#include "../../practice_tests.hpp"
using namespace std;

class DisjointSet {
public:
    DisjointSet(int n) {
        // TODO: Write your solution here.
    }

    bool find(int u, int v) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    void unionByRank(int u, int v) {
        // TODO: Write your solution here.
    }

    void unionBySize(int u, int v) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        DisjointSet d(4);
        d.unionByRank(1,2);
        return d.find(1,2) && !d.find(1,3);
    });

    tests.check([] {
        DisjointSet d(4);
        d.unionBySize(1,2);
        d.unionBySize(2,3);
        return d.find(1,3);
    });

    return tests.finish();
}
