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
    int pathSum(TreeNode* root, int targetSum) {
        int ans = 0;
        std::vector<long long> ps{0};
        std::function<void(TreeNode*)> dfs;
        dfs = [&targetSum, &ans, &ps, &dfs](TreeNode* n) -> void {
            if (n == nullptr) {
                return;
            } 
            long long cv = ps.back() + n->val;
            long long tv = cv - targetSum;
            for (const auto s: ps) {
                if (s == tv) {
                    ++ans;
                }
            }
            ps.push_back(cv);
            dfs(n->left);
            dfs(n->right);
            ps.pop_back();
        };
        dfs(root);
        return ans;
    }
};
