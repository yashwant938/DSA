// Kth largest element in a stream of running integers
// Practice | https://takeuforward.org/practice/dsa/kth-largest-element-in-a-stream-of-running-integers?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class KthLargest {
public:
    KthLargest(int k, vector<int>& nums) {
        // TODO: Write your solution here.
    }

    int add(int val) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        vector<int> v = {4,5,8,2};
        KthLargest k(3,v);
        return k.add(3) == 4 && k.add(5) == 5;
    });

    tests.check([] {
        vector<int> v = {1};
        KthLargest k(1,v);
        return k.add(8) == 8;
    });

    return tests.finish();
}
