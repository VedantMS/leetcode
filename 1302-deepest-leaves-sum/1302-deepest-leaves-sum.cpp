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
    int height(TreeNode *root) {
        if (!root) {
            return 0;
        }

        return max(height(root->left), height(root->right)) + 1;
    }

    void dfs(int depth, int &h, int &ans, TreeNode *root) {
        if (depth == h) {
            ans += root->val;
            return;
        }

        if (root->left) {
            dfs(depth + 1, h, ans, root->left);
        }

        if (root->right) {
            dfs(depth + 1, h, ans, root->right);
        }
    }

    int deepestLeavesSum(TreeNode* root) {
        int h = height(root), ans = 0;

        dfs(1, h, ans, root);

        return ans;
    }
};