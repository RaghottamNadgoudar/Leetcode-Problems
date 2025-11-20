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
    /**
     * Definition for singly-linked list.
     * struct ListNode {
     *     int val;
     *     ListNode *next;
     *     ListNode(int x) : val(x), next(NULL) {}
     * };
     */
    ListNode *sortList(ListNode *head)
    {
        ListNode *curr = head;
        while (curr)
        {
            ListNode *min = curr;
            ListNode *temp = curr->next;
            while (temp)
            {
                if (temp->val < min->val)
                {
                    min = temp;
                }
                temp = temp->next;
            }
            if (min != curr)
            {
                int t = curr->val;
                curr->val = min->val;
                min->val = t;
            }
            curr = curr->next;
        }
        return head;
    }
};