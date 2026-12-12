// Trie Implementation and Advanced Operations
// Practice | https://takeuforward.org/practice/dsa/trie-implementation-and-advanced-operations?source=strivers-a2z-dsa-sheet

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

    int countWordsEqualTo(string word) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    int countWordsStartingWith(string word) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    void erase(string word) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Trie t;
        t.insert("cat");
        t.insert("car");
        return t.countWordsStartingWith("ca") == 2;
    });

    tests.check([] {
        Trie t;
        t.insert("cat");
        t.insert("cat");
        t.erase("cat");
        return t.countWordsEqualTo("cat") == 1;
    });

    return tests.finish();
}
