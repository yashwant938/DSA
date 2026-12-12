// Length of loop in LL
// Practice | https://takeuforward.org/practice/dsa/length-of-loop-in-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/I4g1qbkTPus?si=ONktpqewvx57T8pF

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
    int findLengthOfLoop(ListNode *head) {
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
        return Solution().findLengthOfLoop(head) == 0;
    });

    tests.check([] {
        auto* head = makeNodes({1, 2, 3});
        head->next->next->next = head->next;
        return Solution().findLengthOfLoop(head) == 2;
    });

    return tests.finish();
}
