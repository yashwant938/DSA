// Search in Linked List
// Practice | https://takeuforward.org/practice/dsa/search-in-linked-list?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Nq7ok-OyEpg?si=WNXcIaXZ_B6cNq0s&t=2524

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
    bool searchKey(ListNode* head, int key) {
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
        ListNode* head = makeNodes({1, 2});
        int key = 2;
        const bool expected = true;
        return solution.searchKey(head, key) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({2});
        int key = 1;
        const bool expected = false;
        return solution.searchKey(head, key) == expected;
    });

    return tests.finish();
}
