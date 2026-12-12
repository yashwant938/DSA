// Find Median from Data Stream
// Practice | https://takeuforward.org/practice/dsa/find-median-from-data-stream?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class MedianFinder {
public:
    MedianFinder() {
        // TODO: Write your solution here.
    }

    void addNum(int num) {
        // TODO: Write your solution here.
    }

    double findMedian() {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        MedianFinder m;
        m.addNum(1);
        m.addNum(4);
        return m.findMedian() == 2.5;
    });

    tests.check([] {
        MedianFinder m;
        m.addNum(9);
        m.addNum(1);
        m.addNum(4);
        return m.findMedian() == 4;
    });

    return tests.finish();
}
