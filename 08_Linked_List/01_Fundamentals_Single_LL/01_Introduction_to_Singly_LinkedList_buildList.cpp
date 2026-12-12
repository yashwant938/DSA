// Introduction to Singly LinkedList - buildList
// Lesson exercise | https://takeuforward.org/learning/dsa/introduction-to-singly-linkedlist?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/Nq7ok-OyEpg?si=9PR1o8OPRWil7fRA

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
    ListNode* buildList(vector<int>& values) {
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
        vector<int> values = {1, 2};
        const vector<int> expected = {1, 2};
        return nodeValues(solution.buildList(values)) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> values = {3};
        const vector<int> expected = {3};
        return nodeValues(solution.buildList(values)) == expected;
    });

    return tests.finish();
}
