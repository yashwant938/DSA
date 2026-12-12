// Insert before given node in Doubly Linked List
// Practice | https://takeuforward.org/practice/dsa/insert-before-given-node-in-dll?source=strivers-a2z-dsa-sheet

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
    void insertBeforeGivenNode(ListNode* node, int X) {
        // TODO: Write your solution here.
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
        ListNode* node = makeNodes({1, 2});
        int X = 3;
        solution.insertBeforeGivenNode(node->next, X);
        const vector<int> expected = {1, 3, 2};
        return nodeValues(node) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* node = makeNodes({4, 5, 6});
        int X = 2;
        solution.insertBeforeGivenNode(node->next, X);
        const vector<int> expected = {4, 2, 5, 6};
        return nodeValues(node) == expected;
    });

    return tests.finish();
}
