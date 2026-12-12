// Merge K sorted Lists
// Practice | https://takeuforward.org/practice/dsa/merge-k-sorted-lists?source=strivers-a2z-dsa-sheet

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
    ListNode* mergeKSortedLists(vector<ListNode*> &head) {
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
        vector<ListNode*> lists = {makeNodes({1,3}),makeNodes({2,4})};
        return nodeValues(Solution().mergeKSortedLists(lists)) == vector<int>{1,2,3,4};
    });

    tests.check([] {
        vector<ListNode*> lists = {nullptr,makeNodes({7})};
        return nodeValues(Solution().mergeKSortedLists(lists)) == vector<int>{7};
    });

    return tests.finish();
}
