// Implement stack using Linkedlist
// Practice | https://takeuforward.org/practice/dsa/implement-stack-using-linkedlist?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/tqQ5fTamIN4?si=ofLt8Zt1ZvhikZ6w

#include "../../practice_tests.hpp"
using namespace std;

class LinkedListStack {
public:
    LinkedListStack() {
        // TODO: Write your solution here.
    }

    void push(int x) {
        // TODO: Write your solution here.
    }

    int pop() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    int top() {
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
        LinkedListStack ds;
        ds.push(4);
        ds.push(7);
        return ds.top() == 7 && !ds.isEmpty();
    });

    tests.check([] {
        LinkedListStack ds;
        ds.push(4);
        ds.push(7);
        return ds.pop() == 7 && ds.pop() == 4 && ds.isEmpty();
    });

    return tests.finish();
}
