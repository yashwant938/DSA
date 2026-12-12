// Add two numbers in Linked List
// Practice | https://takeuforward.org/practice/dsa/add-two-numbers-in-ll?source=strivers-a2z-dsa-sheet
// Video: https://www.youtube.com/watch?v=LBVsXSMOIk4&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=32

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
    ListNode* addTwoNumbers(ListNode* &linkedList1, ListNode* &linkedList2) {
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
        ListNode* linkedList1 = makeNodes({2, 4, 3});
        ListNode* linkedList2 = makeNodes({5, 6, 4});
        const vector<int> expected = {7, 0, 8};
        return nodeValues(solution.addTwoNumbers(linkedList1, linkedList2)) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* linkedList1 = makeNodes({9});
        ListNode* linkedList2 = makeNodes({1});
        const vector<int> expected = {0, 1};
        return nodeValues(solution.addTwoNumbers(linkedList1, linkedList2)) == expected;
    });

    return tests.finish();
}
