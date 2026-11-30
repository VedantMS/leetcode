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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode *node = list1, *left, *right;
        int i = 0, j;

        while (i < a - 1) {
            node = node->next;
            i++;
        }

        left = node;
        j = i;

        while (j < b + 1) {
            node = node->next;
            j++;
        }

        right = node;
        node = list2;

        while (node->next) {
            node = node->next;
        }

        left->next = list2;
        node->next = right;

        return list1;
    }
};