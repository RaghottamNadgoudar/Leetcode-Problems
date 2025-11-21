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
    ListNode *reverseBetween(ListNode *head, int left, int right)
    {
        int n = right - left + 1;
        int l = n;
        ListNode *curr = head;
        while (left > 1)
        {
            curr = curr->next;
            left--;
        }
        ListNode *temp = curr;
        stack<int> a;
        while (n--)
        {
            a.push(curr->val);
            curr = curr->next;
        }
        curr = temp;
        while (l--)
        {
            curr->val = a.top();
            a.pop();
            curr = curr->next;
        }
        return head;
    }
};