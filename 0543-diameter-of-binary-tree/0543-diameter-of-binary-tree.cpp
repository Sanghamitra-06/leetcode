/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int ans = 0;
        auto dfs = [&](auto& self, TreeNode* node) -> int {
            if (!node) return 0;
            int l = self(self, node->left);
            int r = self(self, node->right);
            ans = max(ans, l + r);
            return 1 + max(l, r);
        };

        dfs(dfs, root);
        return ans;
    }
};