// Flattening of LL
// Practice | https://takeuforward.org/practice/dsa/flattening-of-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/ykelywHJWLg?si=InMg9MmTHzY22NSR

#include "../../practice_tests.hpp"
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode* child;

    ListNode(int value = 0, ListNode* next = nullptr, ListNode* child = nullptr)
        : val(value), next(next), child(child) {}
};

class Solution {
public:
    ListNode* flattenLinkedList(ListNode* &head) {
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
        auto* head = makeNodes({1, 2});
        head->child = new ListNode(3);
        auto* result = Solution().flattenLinkedList(head);
        vector<int> values;
        while (result && values.size() < 4) { values.push_back(result->val); result = result->child; }
        return values == vector<int>{1, 2, 3};
    });

    tests.check([] {
        auto* head = makeNodes({1, 2});
        head->child = new ListNode(4);
        auto* result = Solution().flattenLinkedList(head);
        vector<int> values;
        while (result && values.size() < 4) { values.push_back(result->val); result = result->child; }
        return values == vector<int>{1, 2, 4};
    });

    return tests.finish();
}
