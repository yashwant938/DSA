// Rotate a LL
// Practice | https://takeuforward.org/practice/dsa/rotate-a-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/uT7YI7XbTY8?si=ZaChW3a68c_v54Is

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
    ListNode* rotateRight(ListNode* head, int k) {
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
        int k = 1;
        const vector<int> expected = {3, 1, 2};
        return nodeValues(solution.rotateRight(head, k)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 2, 3, 4});
        int k = 2;
        const vector<int> expected = {3, 4, 1, 2};
        return nodeValues(solution.rotateRight(head, k)) == expected;
    });

    return tests.finish();
}
