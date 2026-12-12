// Find the intersection point of Y LL
// Practice | https://takeuforward.org/practice/dsa/find-the-intersection-point-of-y-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/0DYoPz2Tpt4?si=L-uJs5yXUxj4VJM2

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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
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
        auto* a = makeNodes({1, 2});
        auto* b = makeNodes({3});
        b->next = a->next;
        return Solution().getIntersectionNode(a, b) == a->next;
    });

    tests.check([] {
        auto* a = makeNodes({1, 2});
        auto* b = makeNodes({1, 2});
        return Solution().getIntersectionNode(a, b) == nullptr;
    });

    return tests.finish();
}
