// Implement Min Heap
// Practice | https://takeuforward.org/practice/dsa/implement-min-heap?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Solution {
public:
    void initializeHeap() {
        // TODO: Write your solution here.
    }

    void insert(int key) {
        // TODO: Write your solution here.
    }

    void changeKey(int index, int new_val) {
        // TODO: Write your solution here.
    }

    void extractMin() {
        // TODO: Write your solution here.
    }

    bool isEmpty() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    int getMin() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    int heapSize() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution heap;
        heap.initializeHeap();
        heap.insert(4);
        heap.insert(9);
        return heap.getMin() == 4 && !heap.isEmpty();
    });

    tests.check([] {
        Solution heap;
        heap.initializeHeap();
        heap.insert(4);
        heap.insert(9);
        heap.extractMin();
        return heap.getMin() == 9 && heap.heapSize() == 1;
    });

    return tests.finish();
}
