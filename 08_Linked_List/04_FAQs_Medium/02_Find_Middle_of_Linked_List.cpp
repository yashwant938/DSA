// Find Middle of Linked List
// Practice | https://takeuforward.org/practice/dsa/find-middle-of-linked-list?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/7LjQ57RqgEc?si=ir_rRDio38rhamU_

#include "../../practice_tests.hpp"
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode(int value = 0, ListNode* next = nullptr)
        : val(value), next(next) {}
};

class Solution {
public:
    ListNode* middleOfLinkedList(ListNode* head) {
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
        result.push_back(node->val);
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
        return nodeValues(solution.middleOfLinkedList(head)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 2, 3, 4});
        const vector<int> expected = {3, 4};
        return nodeValues(solution.middleOfLinkedList(head)) == expected;
    });

    return tests.finish();
}
