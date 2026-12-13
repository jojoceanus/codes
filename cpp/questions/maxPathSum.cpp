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
    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        std::function<int(TreeNode*)> dfs;
        dfs = [&dfs, &ans](TreeNode* n) -> int {
            if (n == nullptr) {
                return 0;
            }
            int l = std::max(0, dfs(n->left));
            int r = std::max(0, dfs(n->right));
            ans = std::max(ans, l+r+n->val);
            return std::max(l, r) + n->val;
        };
        dfs(root);
        return ans;
    }
};
