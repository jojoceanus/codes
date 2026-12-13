#include <bits/stdc++.h>

using namespace std;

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
    vector<int> rightSideView(TreeNode* root) {
        std::vector<int> ans;
        if (root == nullptr) {
            return ans;
        }
        std::deque<TreeNode*> level{root};
        while (!level.empty()) {
            ans.push_back(level.back()->val);
            int nn = level.size();
            while (nn--) {
                TreeNode* cn = level.front();
                level.pop_front();
                if (cn->left) {
                    level.push_back(cn->left);
                }
                if (cn->right) {
                    level.push_back(cn->right);
                }
            }
        }
        return ans;
    }
};
