// Construct a BT from Postorder and Inorder
// Practice | https://takeuforward.org/practice/dsa/construct-a-bt-from-postorder-and-inorder?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/LgLRTaEMRVc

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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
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
        vector<int> inorder = {1, 2, 3};
        vector<int> postorder = {1, 3, 2};
        const vector<int> expected = {2, 1, 3};
        return nodeValues(solution.buildTree(inorder, postorder)) == expected;
    });

    tests.check([] {
        Solution solution;
        vector<int> inorder = {5, 7};
        vector<int> postorder = {7, 5};
        const vector<int> expected = {5, -999999, 7};
        return nodeValues(solution.buildTree(inorder, postorder)) == expected;
    });

    return tests.finish();
}
