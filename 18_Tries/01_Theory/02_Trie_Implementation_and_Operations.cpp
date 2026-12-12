// Trie Implementation and Operations
// Practice | https://takeuforward.org/practice/dsa/trie-implementation-and-operations?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=dBGUmUQhjaM&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp

#include "../../practice_tests.hpp"
using namespace std;

class Trie {
public:
    Trie() {
        // TODO: Write your solution here.
    }

    void insert(string word) {
        // TODO: Write your solution here.
    }

    bool search(string word) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    bool startsWith(string prefix) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Trie t;
        t.insert("apple");
        return t.search("apple") && !t.search("app");
    });

    tests.check([] {
        Trie t;
        t.insert("cat");
        return t.startsWith("ca") && !t.startsWith("ba");
    });

    return tests.finish();
}
