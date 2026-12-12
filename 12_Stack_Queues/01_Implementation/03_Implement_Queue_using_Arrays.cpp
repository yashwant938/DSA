// Implement Queue using Arrays
// Practice | https://takeuforward.org/practice/dsa/implement-queue-using-arrays?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/tqQ5fTamIN4?si=ofLt8Zt1ZvhikZ6w

#include "../../practice_tests.hpp"
using namespace std;

class ArrayQueue {
public:
    ArrayQueue() {
        // TODO: Write your solution here.
    }

    void push(int x) {
        // TODO: Write your solution here.
    }

    int pop() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    int peek() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    bool isEmpty() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        ArrayQueue ds;
        ds.push(4);
        ds.push(7);
        return ds.peek() == 4 && !ds.isEmpty();
    });

    tests.check([] {
        ArrayQueue ds;
        ds.push(4);
        ds.push(7);
        return ds.pop() == 4 && ds.pop() == 7 && ds.isEmpty();
    });

    return tests.finish();
}
