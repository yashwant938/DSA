// Deletion of the head of LL
// Practice | https://takeuforward.org/practice/dsa/deletion-of-the-head-of-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/VaECK03Dz-g?si=CRaBHbOo2bHFbOT5

#include "../../practice_tests.hpp"
using namespace std;

struct ListNode {
    int data;
    ListNode* next;

    ListNode(int value = 0, ListNode* next = nullptr)
        : data(value), next(next) {}
};

class Solution {
public:
    ListNode* deleteHead(ListNode* &head) {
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
        result.push_back(node->data);
        node = node->next;
    }
    return result;
}

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 2, 3});
        const vector<int> expected = {2, 3};
        return nodeValues(solution.deleteHead(head)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({9});
        const vector<int> expected = {};
        return nodeValues(solution.deleteHead(head)) == expected;
    });

    return tests.finish();
}
