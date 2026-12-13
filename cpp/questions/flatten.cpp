#include <bits/stdc++.h>

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    void flatten(TreeNode* root) {
        std::function<TreeNode*(TreeNode*)> dfs;
        dfs = [&dfs](TreeNode* n) -> TreeNode* {
            if (n == nullptr) {
                return nullptr;
            }
            TreeNode* ct = n;
            TreeNode* l = n->left;
            TreeNode* r = n->right;
            TreeNode* lt = dfs(l);
            if (lt) {
                ct->left = nullptr;
                ct->right = l;
                ct = lt;
            }
            TreeNode* rt = dfs(r);
            if (rt) {
                ct->right = r;
                ct = rt;
            }
            return ct;
        };
        dfs(root);
    }
};
