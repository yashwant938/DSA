// Delete all occurrences of a key in DLL
// Practice | https://takeuforward.org/practice/dsa/delete-all-occurrences-of-a-key-in-dll?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Mh0NH_SD92k?si=tCYshBRi1upMqSVz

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
    ListNode * deleteAllOccurrences(ListNode* head, int target) {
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
        ListNode* head = makeNodes({1, 2, 1});
        int target = 1;
        const vector<int> expected = {2};
        return nodeValues(solution.deleteAllOccurrences(head, target)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({2, 2});
        int target = 2;
        const vector<int> expected = {};
        return nodeValues(solution.deleteAllOccurrences(head, target)) == expected;
    });

    return tests.finish();
}
