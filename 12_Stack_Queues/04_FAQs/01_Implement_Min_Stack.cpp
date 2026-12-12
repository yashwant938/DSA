// Implement Min Stack
// Practice | https://takeuforward.org/practice/dsa/implement-min-stack?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/NdDIaH91P0g?si=4_Jbsq5trFvfSdUY

#include "../../practice_tests.hpp"
using namespace std;

class MinStack {
public:
    MinStack() {
        // TODO: Write your solution here.
    }

    void push(int value) {
        // TODO: Write your solution here.
    }

    void pop() {
        // TODO: Write your solution here.
    }

    int top() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    int getMin() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        MinStack s;
        s.push(3);
        s.push(1);
        return s.getMin() == 1;
    });

    tests.check([] {
        MinStack s;
        s.push(3);
        s.push(1);
        s.pop();
        return s.getMin() == 3 && s.top() == 3;
    });

    return tests.finish();
}
