// LRU Cache
// Practice | https://takeuforward.org/practice/dsa/lru-cache?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=z9bJUPxzFOw

#include "../../practice_tests.hpp"
using namespace std;

class LRUCache {
public:
    LRUCache(int capacity) {
        // TODO: Write your solution here.
    }

    int get(int key_) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    void put(int key_, int value) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        LRUCache cache(2);
        cache.put(1, 10);
        cache.put(2, 20);
        cache.put(1, 11);
        return cache.get(1) == 11;
    });

    tests.check([] {
        LRUCache cache(2);
        cache.put(1, 10);
        cache.put(2, 20);
        cache.get(1);
        cache.put(3, 30);
        return cache.get(2) == -1 && cache.get(1) == 10;
    });

    return tests.finish();
}
