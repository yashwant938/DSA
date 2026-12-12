// Find Pairs with Given Sum in Doubly Linked List
// Practice | https://takeuforward.org/practice/dsa/find-pairs-with-given-sum-in-doubly-linked-list?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/YitR4dQsddE?si=iZAC259hdngV_OxC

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
    vector<vector<int>> findPairsWithGivenSum(ListNode* head, int target) {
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
        ListNode* head = makeNodes({1, 2, 3, 4});
        int target = 5;
        const vector<vector<int>> expected = {{1, 4}, {2, 3}};
        return practice::sorted(solution.findPairsWithGivenSum(head, target)) == practice::sorted(expected);
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 2});
        int target = 9;
        const vector<vector<int>> expected = {};
        return practice::sorted(solution.findPairsWithGivenSum(head, target)) == practice::sorted(expected);
    });

    return tests.finish();
}
