// Deletion in Doubly LL - eraseLastMatch
// Lesson exercise | https://takeuforward.org/learning/dsa/deletion-in-doubly-ll?source=strivers-a2z-dsa-sheet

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
    ListNode* eraseLastMatch(ListNode* head, int key) {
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
        ListNode* head = makeNodes({1, 2, 1});
        int key = 1;
        const vector<int> expected = {1, 2};
        return nodeValues(solution.eraseLastMatch(head, key)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({3, 4});
        int key = 3;
        const vector<int> expected = {4};
        return nodeValues(solution.eraseLastMatch(head, key)) == expected;
    });

    return tests.finish();
}
