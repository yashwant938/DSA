// Inorder successor and predecessor in BST
// Practice | https://takeuforward.org/practice/dsa/inorder-successor-and-predecessor-in-bst?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/SXKAD2svfmI

#include "../../practice_tests.hpp"
using namespace std;

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value = 0, TreeNode* left = nullptr, TreeNode* right = nullptr)
        : data(value), left(left), right(right) {}
};

class Solution {
public:
    vector<int> succPredBST(TreeNode* root,int key) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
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
        result.push_back(node ? node->data : -999999);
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
        Solution solution;
        TreeNode* root = makeNodes({4, 2, 6});
        int key = 4;
        const vector<int> expected = {2, 6};
        return solution.succPredBST(root, key) == expected;
    });

    tests.check([] {
        Solution solution;
        TreeNode* root = makeNodes({5, 3, 7, 2, 4});
        int key = 3;
        const vector<int> expected = {2, 4};
        return solution.succPredBST(root, key) == expected;
    });

    return tests.finish();
}
