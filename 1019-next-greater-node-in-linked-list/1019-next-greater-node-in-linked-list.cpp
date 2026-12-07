/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> a;
        ListNode *node = head;

        while (node) {
            a.push_back(node->val);
            node = node->next;
        }

        int n = a.size();
        vector<int> ans(n, 0);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && a[i] > a[st.top()]) {
                ans[st.top()] = a[i];
                st.pop();
            }

            st.push(i);
        }

        return ans;
    }
};