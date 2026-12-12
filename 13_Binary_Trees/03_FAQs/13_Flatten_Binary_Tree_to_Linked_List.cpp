// Flatten Binary Tree to Linked List
// Practice | https://takeuforward.org/practice/dsa/flatten-binary-tree-to-linked-list?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/sWf7k1x9XR4

#include "../../practice_tests.hpp"
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value = 0, TreeNode* left = nullptr, TreeNode* right = nullptr)
        : val(value), left(left), right(right) {}
};

class Solution {
public:
    void flatten(TreeNode* root) {
        // TODO: Write your solution here.
    }
};

// Level order. -999999 represents a missing child in these fixtures.
static TreeNode* makeNodes(vector<int> values) {
    if (values.empty()) return nullptr;
    auto* root = new TreeNode(values.front());
    queue<TreeNode*> pending;
    pending.push(root);
    size_t pos = 1;
    while (!pending.empty() && pos < values.size()) {
        auto* node = pending.front();
        pending.pop();
        for (auto** child : {&node->left, &node->right}) {
            if (pos == values.size()) break;
            int value = values[pos++];
            if (value == -999999) continue;
            *child = new TreeNode(value);
            pending.push(*child);
        }
    }
    return root;
}

static vector<int> nodeValues(TreeNode* root) {
    vector<int> result;
    queue<TreeNode*> pending;
    pending.push(root);
    while (!pending.empty() && result.size() < 100) {
        auto* node = pending.front();
        pending.pop();
        result.push_back(node ? node->val : -999999);
        if (node) {
            pending.push(node->left);
            pending.push(node->right);
        }
    }
    while (!result.empty() && result.back() == -999999) result.pop_back();
    return result;
}

int main() {
    practice::Tests tests;

    tests.check([] {
        auto* r = makeNodes({2,1,3});
        Solution().flatten(r);
        return nodeValues(r) == vector<int>{2,-999999,1,-999999,3};
    });

    tests.check([] {
        auto* r = makeNodes({4,5});
        Solution().flatten(r);
        return nodeValues(r) == vector<int>{4,-999999,5};
    });

    return tests.finish();
}
