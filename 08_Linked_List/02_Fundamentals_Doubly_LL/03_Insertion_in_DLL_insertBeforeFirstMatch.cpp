// Insertion in DLL - insertBeforeFirstMatch
// Lesson exercise | https://takeuforward.org/learning/dsa/insertion-in-dll?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

struct ListNode {
    int data;
    ListNode* prev;
    ListNode* next;

    ListNode(int value = 0, ListNode* prev = nullptr, ListNode* next = nullptr)
        : data(value), prev(prev), next(next) {}
};

class Solution {
public:
    ListNode* insertBeforeFirstMatch(ListNode* head, int key, int value) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

static ListNode* makeNodes(vector<int> values) {
    ListNode *head = nullptr, *tail = nullptr;
    for (int value : values) {
        auto* node = new ListNode(value);
        node->prev = tail;
        if (tail) tail->next = node;
        else head = node;
        tail = node;
    }
    return head;
}

static vector<int> nodeValues(ListNode* node) {
    vector<int> result;
    ListNode* previous = nullptr;
    while (node && result.size() < 100) {
        if (node->prev != previous) return {-999999};
        result.push_back(node->data);
        previous = node;
        node = node->next;
    }
    return result;
}

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 2});
        int key = 2;
        int value = 3;
        const vector<int> expected = {1, 3, 2};
        return nodeValues(solution.insertBeforeFirstMatch(head, key, value)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({4});
        int key = 4;
        int value = 2;
        const vector<int> expected = {2, 4};
        return nodeValues(solution.insertBeforeFirstMatch(head, key, value)) == expected;
    });

    return tests.finish();
}
