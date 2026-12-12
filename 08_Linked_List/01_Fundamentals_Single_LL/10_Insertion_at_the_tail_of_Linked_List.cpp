// Insertion at the tail of Linked List
// Practice | https://takeuforward.org/practice/dsa/insertion-at-the-tail-of-ll?source=strivers-a2z-dsa-sheet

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
    ListNode* insertAtTail(ListNode* &head, int X) {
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
        int X = 3;
        const vector<int> expected = {1, 2, 3};
        return nodeValues(solution.insertAtTail(head, X)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({4});
        int X = 2;
        const vector<int> expected = {4, 2};
        return nodeValues(solution.insertAtTail(head, X)) == expected;
    });

    return tests.finish();
}
