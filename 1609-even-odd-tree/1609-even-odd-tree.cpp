/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool isEvenOddTree(TreeNode* root) {
        queue<TreeNode *> q;
        q.push(root);

        bool parity = false;

        while (!q.empty()) {
            int level = q.size(), num = parity ? 1e8 : 0;

            for (int i = 0; i < level; i++) {
                auto node = q.front();
                q.pop();

                if ((parity && (node->val % 2 != 0 || node->val >= num)) ||
                    !parity && (node->val % 2 == 0 || node->val <= num)) {
                    return false;
                }

                if (node->left) {
                    q.push(node->left);
                }

                if (node->right) {
                    q.push(node->right);
                }

                num = node->val;
            }

            parity = !parity;
        }

        return true;
    }
};