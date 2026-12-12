// LFU Cache
// Practice | https://takeuforward.org/practice/dsa/lfu-cache?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=0PSB9y8ehbk&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=79

#include "../../practice_tests.hpp"
using namespace std;

class LFUCache {
public:
    LFUCache(int capacity) {
        // TODO: Write your solution here.
    }

    int get(int key) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    void put(int key, int value) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        LFUCache cache(2);
        cache.put(1, 10);
        cache.put(2, 20);
        cache.put(1, 11);
        return cache.get(1) == 11;
    });

    tests.check([] {
        LFUCache cache(2);
        cache.put(1, 10);
        cache.put(2, 20);
        cache.get(1);
        cache.put(3, 30);
        return cache.get(2) == -1 && cache.get(1) == 10;
    });

    return tests.finish();
}
