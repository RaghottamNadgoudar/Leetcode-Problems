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
    ListNode *middleNode(ListNode *head)
    {
        ListNode *curr = head;
        int n = 0;
        while (curr != nullptr)
        {
            curr = curr->next;
            n++;
        }
        curr = head;
        if (n % 2 != 0)
        {
            int i = 0;
            while (i < n / 2)
            {
                curr = curr->next;
                i++;
            }
            return curr;
        }
        int i = 0;
        while (i < n / 2)
        {
            curr = curr->next;
            i++;
        }
        return curr;
    }
};