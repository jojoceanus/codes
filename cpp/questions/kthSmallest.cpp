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
    int kthSmallest(TreeNode* root, int k) {
        int ans = 0;
        std::function<void(TreeNode*)> dfs;
        dfs = [&dfs, &ans, &k](TreeNode* n) -> void {
            if (n == nullptr || k < 0) {
                return;
            }
            dfs(n->left);
            if (--k == 0) {
                ans = n->val;
            }
            dfs(n->right);
        };
        dfs(root);
        return ans;
    }
};
