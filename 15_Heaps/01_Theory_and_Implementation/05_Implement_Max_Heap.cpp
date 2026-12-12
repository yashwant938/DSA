// Implement Max Heap
// Practice | https://takeuforward.org/practice/dsa/implement-max-heap?source=strivers-a2z-dsa-sheet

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

    void extractMax() {
        // TODO: Write your solution here.
    }

    bool isEmpty() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    int getMax() {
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
        return heap.getMax() == 9 && !heap.isEmpty();
    });

    tests.check([] {
        Solution heap;
        heap.initializeHeap();
        heap.insert(4);
        heap.insert(9);
        heap.extractMax();
        return heap.getMax() == 4 && heap.heapSize() == 1;
    });

    return tests.finish();
}
