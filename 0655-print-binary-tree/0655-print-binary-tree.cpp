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

    int h, n;
    
    void dfs(TreeNode *root, int pos, int d, vector<vector<string>> &ans) {
        ans[d][pos] = to_string(root->val);

        int num = pow(2, h - d - 2);

        if (root->left) {
            dfs(root->left, pos - num, d + 1, ans);
        }

        if (root->right) {
            dfs(root->right, pos + num, d + 1, ans);
        }
    }

    vector<vector<string>> printTree(TreeNode* root) {
        h = height(root);
        n = pow(2, h) - 1;
        
        vector<vector<string>> ans(h, vector<string> (n, ""));

        dfs(root, n / 2, 0, ans);

        return ans;
    }
};