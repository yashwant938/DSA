// Check if LL is palindrome or not
// Practice | https://takeuforward.org/practice/dsa/check-if-ll-is-palindrome-or-not?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/lRY_G-u_8jk?si=BpM8hRYvXSYyjl-G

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
    bool isPalindrome(ListNode* head) {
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
        ListNode* head = makeNodes({1, 2, 1});
        const bool expected = true;
        return solution.isPalindrome(head) == expected;
    });

    tests.check([] {
        Solution solution;
        ListNode* head = makeNodes({1, 2});
        const bool expected = false;
        return solution.isPalindrome(head) == expected;
    });

    return tests.finish();
}
