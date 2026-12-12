// Reverse a LL
// Practice | https://takeuforward.org/practice/dsa/reverse-a-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/D2vI2DNJGd8?si=RCaLSx01qR21IBdh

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
    ListNode* reverseList(ListNode* head) {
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
        const vector<int> expected = {3, 2, 1};
        return nodeValues(solution.reverseList(head)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({8, 4});
        const vector<int> expected = {4, 8};
        return nodeValues(solution.reverseList(head)) == expected;
    });

    return tests.finish();
}
