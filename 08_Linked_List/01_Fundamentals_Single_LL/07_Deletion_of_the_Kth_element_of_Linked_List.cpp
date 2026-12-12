// Deletion of the Kth element of Linked List
// Practice | https://takeuforward.org/practice/dsa/deletion-of-the-kth-element-of-ll?source=strivers-a2z-dsa-sheet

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
    ListNode* deleteKthNode(ListNode* &head, int k) {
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
        int k = 2;
        const vector<int> expected = {1, 3};
        return nodeValues(solution.deleteKthNode(head, k)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({9});
        int k = 1;
        const vector<int> expected = {};
        return nodeValues(solution.deleteKthNode(head, k)) == expected;
    });

    return tests.finish();
}
