// Find the starting point in LL
// Practice | https://takeuforward.org/practice/dsa/find-the-starting-point-in-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/2Kd0KKmmHFc?si=7UreDPRjRvapeVB0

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
    ListNode *findStartingPoint(ListNode *head) {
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
        auto* head = makeNodes({1, 2, 3});
        return Solution().findStartingPoint(head) == nullptr;
    });

    tests.check([] {
        auto* head = makeNodes({1, 2, 3});
        head->next->next->next = head->next;
        return Solution().findStartingPoint(head) == head->next;
    });

    return tests.finish();
}
