// Sort LL
// Practice | https://takeuforward.org/practice/dsa/sort-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/8ocB7a_c-Cc?si=Gv-Y8q8-WyARoV35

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
    ListNode* sortList(ListNode* head) {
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
        ListNode* head = makeNodes({3, 2, 1});
        const vector<int> expected = {1, 2, 3};
        return nodeValues(solution.sortList(head)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({3, 1});
        const vector<int> expected = {1, 3};
        return nodeValues(solution.sortList(head)) == expected;
    });

    return tests.finish();
}
