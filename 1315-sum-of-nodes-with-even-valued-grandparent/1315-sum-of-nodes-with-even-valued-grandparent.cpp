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
    int sumEvenGrandparent(TreeNode* root) {
        queue<TreeNode *> q;
        int ans = 0;

        q.push(root);

        while (!q.empty()) {
            auto node = q.front();
            q.pop();

            if (node->val % 2 == 0) {
                if (node->left) {
                    if (node->left->left) {
                        ans += node->left->left->val;
                    }

                    if (node->left->right) {
                        ans += node->left->right->val;
                    }
                }

                if (node->right) {
                    if (node->right->left) {
                        ans += node->right->left->val;
                    }

                    if (node->right->right) {
                        ans += node->right->right->val;
                    }
                }
            }

            if (node->left) {
                q.push(node->left);
            }

            if (node->right) {
                q.push(node->right);
            }
        }

        return ans;
    }
};