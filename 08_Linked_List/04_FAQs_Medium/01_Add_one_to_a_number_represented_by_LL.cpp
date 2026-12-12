// Add one to a number represented by LL
// Practice | https://takeuforward.org/practice/dsa/add-one-to-a-number-represented-by-ll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/aXQWhbvT3w0?si=uRgU9S4r5cVmnUy7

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
    ListNode *addOne(ListNode *head) {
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
        ListNode* head = makeNodes({1, 2, 9});
        const vector<int> expected = {1, 3, 0};
        return nodeValues(solution.addOne(head)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({9, 9});
        const vector<int> expected = {1, 0, 0};
        return nodeValues(solution.addOne(head)) == expected;
    });

    return tests.finish();
}
