// Delete head of Doubly Linked List
// Practice | https://takeuforward.org/practice/dsa/delete-head-of-dll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/0eKMU10uEDI?si=sE7jqrW46lfRHVLd&t=853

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
    ListNode *deleteHead(ListNode *&head) {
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
        ListNode* head = makeNodes({1, 2, 3});
        const vector<int> expected = {2, 3};
        return nodeValues(solution.deleteHead(head)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({9});
        const vector<int> expected = {};
        return nodeValues(solution.deleteHead(head)) == expected;
    });

    return tests.finish();
}
