// Remove Nth node from the back of the LL
// Practice | https://takeuforward.org/practice/dsa/remove-nth-node-from-the-back-of-the-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/3kMKYQ2wNIU?si=DtFDnPU7z9HMz_GM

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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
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
        int n = 2;
        const vector<int> expected = {1, 3};
        return nodeValues(solution.removeNthFromEnd(head, n)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({9});
        int n = 1;
        const vector<int> expected = {};
        return nodeValues(solution.removeNthFromEnd(head, n)) == expected;
    });

    return tests.finish();
}
