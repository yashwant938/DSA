// Clone a LL with random and next pointer
// Practice | https://takeuforward.org/practice/dsa/clone-a-ll-with-random-and-next-pointer?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/q570bKdrnlw?si=epZtpWvtNwuTf23o

#include "../../practice_tests.hpp"
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode* random;

    ListNode(int value = 0, ListNode* next = nullptr, ListNode* random = nullptr)
        : val(value), next(next), random(random) {}
};

class Solution {
public:
    ListNode* copyRandomList(ListNode* head) {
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
        auto* head = makeNodes({1, 2});
        head->random = head->next;
        auto* copy = Solution().copyRandomList(head);
        return copy && copy != head && copy->next && copy->next != head->next &&
               nodeValues(copy) == vector<int>{1, 2} && !copy->next->random && copy->random == copy->next;
    });

    tests.check([] {
        auto* head = makeNodes({1, 2});
        head->random = head;
        auto* copy = Solution().copyRandomList(head);
        return copy && copy != head && copy->next && copy->next != head->next &&
               nodeValues(copy) == vector<int>{1, 2} && !copy->next->random && copy->random == copy;
    });

    return tests.finish();
}
