// Introduction to Doubly LL - buildDoublyLinkedList
// Lesson exercise | https://takeuforward.org/learning/dsa/introduction-to-doubly-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/0eKMU10uEDI?si=uDnoj_C5ghEpNLvP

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
    ListNode* buildDoublyLinkedList(vector<int>& values) {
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
        vector<int> values = {1, 2};
        const vector<int> expected = {1, 2};
        return nodeValues(solution.buildDoublyLinkedList(values)) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> values = {5};
        const vector<int> expected = {5};
        return nodeValues(solution.buildDoublyLinkedList(values)) == expected;
    });

    return tests.finish();
}
