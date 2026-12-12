// Remove duplicates from sorted DLL
// Practice | https://takeuforward.org/practice/dsa/remove-duplicated-from-sorted-dll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/YJKVTnOJXSY?si=AsZoNUoewetsBjr0

#include "../../practice_tests.hpp"
using namespace std;

struct ListNode {
    int val;
    ListNode* prev;
    ListNode* next;

    ListNode(int value = 0, ListNode* prev = nullptr, ListNode* next = nullptr)
        : val(value), prev(prev), next(next) {}
};

class Solution {
public:
    ListNode * removeDuplicates(ListNode *head) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }
};

static ListNode* makeNodes(vector<int> values) {
    ListNode *head = nullptr, *tail = nullptr;
    for (int value : values) {
        auto* node = new ListNode(value);
        node->prev = tail;
        if (tail) tail->next = node;
        else head = node;
        tail = node;
    }
    return head;
}

static vector<int> nodeValues(ListNode* node) {
    vector<int> result;
    ListNode* previous = nullptr;
    while (node && result.size() < 100) {
        if (node->prev != previous) return {-999999};
        result.push_back(node->val);
        previous = node;
        node = node->next;
    }
    return result;
}

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 1, 2});
        const vector<int> expected = {1, 2};
        return nodeValues(solution.removeDuplicates(head)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({2, 2, 2});
        const vector<int> expected = {2};
        return nodeValues(solution.removeDuplicates(head)) == expected;
    });

    return tests.finish();
}
