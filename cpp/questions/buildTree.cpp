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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        std::function<TreeNode*(int, int, int)> bfs;
        bfs = [&preorder, &inorder, &bfs](int p, int il, int ir) -> TreeNode* {
            if (il > ir) {
                return nullptr;
            }
            int nv = preorder[p];
            TreeNode* cn = new TreeNode(nv);
            int i = il;
            for (; i<ir; ++i) {
                if (inorder[i] == nv) {
                    break;
                }
            }
            cn->left = bfs(p+1, il, i-1);
            cn->right = bfs(p+i-il+1, i+1, ir);
            return cn;
        };
        return bfs(0, 0, inorder.size()-1);
    }
};
