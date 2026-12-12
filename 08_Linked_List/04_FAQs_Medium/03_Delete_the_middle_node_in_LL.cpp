// Delete the middle node in LL
// Practice | https://takeuforward.org/practice/dsa/delete-the-middle-node-in-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/ePpV-_pfOeI?si=Au9GsZkVO57j6SiN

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
    ListNode* deleteMiddle(ListNode* head) {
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
        const vector<int> expected = {1, 3};
        return nodeValues(solution.deleteMiddle(head)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 2, 3, 4});
        const vector<int> expected = {1, 2, 4};
        return nodeValues(solution.deleteMiddle(head)) == expected;
    });

    return tests.finish();
}
