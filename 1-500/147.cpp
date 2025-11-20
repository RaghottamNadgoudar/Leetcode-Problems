class Solution
{
public:
    ListNode *insertionSortList(ListNode *head)
    {
        ListNode dummy(0);
        ListNode *curr = head;

        while (curr)
        {
            ListNode *nextNode = curr->next;

            ListNode *p = &dummy;
            while (p->next && p->next->val < curr->val)
                p = p->next;

            curr->next = p->next;
            p->next = curr;

            curr = nextNode;
        }
        return dummy.next;
    }
};
