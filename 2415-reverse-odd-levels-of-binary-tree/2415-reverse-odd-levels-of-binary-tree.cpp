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
    TreeNode* reverseOddLevels(TreeNode* root) {
        queue<TreeNode *> q;
        q.push(root);

        vector<int> a;

        bool level = false;

        while (!q.empty()) {
            int num = q.size();

            for (int i = 0; i < num; i++) {
                auto node = q.front();
                q.pop();

                if (level) {
                    node->val = a.back();
                    a.pop_back();
                }

                else {
                    if (node->left) {
                        a.push_back(node->left->val);
                    }

                    if (node->right) {
                        a.push_back(node->right->val);
                    }
                }

                if (node->left) {
                    q.push(node->left);
                }

                if (node->right) {
                    q.push(node->right);
                }
            }

            level = !level;
        }

        return root;
    }
};