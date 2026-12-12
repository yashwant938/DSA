// Reverse LL in group of given size K
// Practice | https://takeuforward.org/practice/dsa/reverse-ll-in-group-of-given-size-k?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/lIar1skcQYI?si=_jFghHKX4eaK36a1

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
    ListNode* reverseKGroup(ListNode* head, int k) {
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
        ListNode* head = makeNodes({1, 2, 3, 4});
        int k = 2;
        const vector<int> expected = {2, 1, 4, 3};
        return nodeValues(solution.reverseKGroup(head, k)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 2, 3});
        int k = 3;
        const vector<int> expected = {3, 2, 1};
        return nodeValues(solution.reverseKGroup(head, k)) == expected;
    });

    return tests.finish();
}
