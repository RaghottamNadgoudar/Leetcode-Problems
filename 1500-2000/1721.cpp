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
class Solution
{
public:
    ListNode *swapNodes(ListNode *head, int k)
    {
        int l = k;
        ListNode *curr = head;
        int n = 0;
        while (curr)
        {
            curr = curr->next;
            n++;
        }
        curr = head;
        ListNode *temp = head;
        while (k > 1)
        {
            curr = curr->next;
            k--;
        }
        int m = n - l;
        while (m--)
        {
            temp = temp->next;
        }
        int t = curr->val;
        curr->val = temp->val;
        temp->val = t;
        return head;
    }
};