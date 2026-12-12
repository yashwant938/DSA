// Find the length of the Linked List
// Practice | https://takeuforward.org/practice/dsa/find-the-length-of-the-linked-list?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Nq7ok-OyEpg?si=xqQbukLfo2oZ6C6s&t=2240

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
    int getLength(ListNode* head) {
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
        ListNode* head = makeNodes({1, 2, 3});
        const int expected = 3;
        return solution.getLength(head) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({4});
        const int expected = 1;
        return solution.getLength(head) == expected;
    });

    return tests.finish();
}
