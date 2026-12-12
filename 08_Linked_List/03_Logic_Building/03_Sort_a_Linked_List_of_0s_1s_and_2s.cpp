// Sort a Linked List of 0's 1's and 2's
// Practice | https://takeuforward.org/practice/dsa/sort-a-ll-of-0%27s-1%27s-and-2%27s?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/gRII7LhdJWc?si=l3qRC7w3NhY7OAqw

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
    ListNode* sortList(ListNode* &head) {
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
        ListNode* head = makeNodes({1, 0, 2});
        const vector<int> expected = {0, 1, 2};
        return nodeValues(solution.sortList(head)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({2, 1, 0, 1});
        const vector<int> expected = {0, 1, 1, 2};
        return nodeValues(solution.sortList(head)) == expected;
    });

    return tests.finish();
}
