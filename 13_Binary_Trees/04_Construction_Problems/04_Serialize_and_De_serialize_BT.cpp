// Serialize and De-serialize BT
// Practice | https://takeuforward.org/practice/dsa/serialize-and-de-serialize-bt?source=strivers-a2z-dsa-sheet
// Video: https://youtu.be/-YbXySKJsX8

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
    string serialize(TreeNode* root) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    TreeNode* deserialize(string data) {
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
        auto* r = makeNodes({2,1,3});
        Solution s;
        auto data = s.serialize(r);
        return nodeValues(Solution().deserialize(data)) == vector<int>{2,1,3};
    });

    tests.check([] {
        auto* r = makeNodes({5,-999999,7});
        Solution s;
        auto data = s.serialize(r);
        return nodeValues(Solution().deserialize(data)) == vector<int>{5,-999999,7};
    });

    return tests.finish();
}
