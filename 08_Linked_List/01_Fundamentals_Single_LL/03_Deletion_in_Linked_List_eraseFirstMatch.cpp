// Deletion in Linked List - eraseFirstMatch
// Lesson exercise | https://takeuforward.org/learning/dsa/deletion-in-linked-list?source=strivers-a2z-dsa-sheet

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
    ListNode* eraseFirstMatch(ListNode* head, int key) {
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
        ListNode* head = makeNodes({1, 2, 1});
        int key = 1;
        const vector<int> expected = {2, 1};
        return nodeValues(solution.eraseFirstMatch(head, key)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({3, 4});
        int key = 4;
        const vector<int> expected = {3};
        return nodeValues(solution.eraseFirstMatch(head, key)) == expected;
    });

    return tests.finish();
}
