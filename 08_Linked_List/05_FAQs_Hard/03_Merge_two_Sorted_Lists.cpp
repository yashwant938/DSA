// Merge two Sorted Lists
// Practice | https://takeuforward.org/practice/dsa/merge-sorted-lists-?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=Xb4slcp1U38&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=29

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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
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
        ListNode* list1 = makeNodes({1, 3});
        ListNode* list2 = makeNodes({2, 4});
        const vector<int> expected = {1, 2, 3, 4};
        return nodeValues(solution.mergeTwoLists(list1, list2)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* list1 = makeNodes({3});
        ListNode* list2 = makeNodes({1});
        const vector<int> expected = {1, 3};
        return nodeValues(solution.mergeTwoLists(list1, list2)) == expected;
    });

    return tests.finish();
}
