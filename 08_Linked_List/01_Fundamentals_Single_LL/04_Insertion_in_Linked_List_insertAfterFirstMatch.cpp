// Insertion in Linked List - insertAfterFirstMatch
// Lesson exercise | https://takeuforward.org/learning/dsa/insertion-in-linked-list?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

struct ListNode {
    int data;
    ListNode* next;

    ListNode(int value = 0, ListNode* next = nullptr)
        : data(value), next(next) {}
};

class Solution {
public:
    ListNode* insertAfterFirstMatch(ListNode* head, int key, int value) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

static ListNode* makeNodes(vector<int> values) {
    ListNode *head = nullptr, *tail = nullptr;
    for (int value : values) {
        auto* node = new ListNode(value);
        if (tail) tail->next = node;
        else head = node;
        tail = node;
    }
    return head;
}

static vector<int> nodeValues(ListNode* node) {
    vector<int> result;
    while (node && result.size() < 100) {
        result.push_back(node->data);
        node = node->next;
    }
    return result;
}

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 2});
        int key = 1;
        int value = 3;
        const vector<int> expected = {1, 3, 2};
        return nodeValues(solution.insertAfterFirstMatch(head, key, value)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({4});
        int key = 4;
        int value = 1;
        const vector<int> expected = {4, 1};
        return nodeValues(solution.insertAfterFirstMatch(head, key, value)) == expected;
    });

    return tests.finish();
}
