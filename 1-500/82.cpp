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
    ListNode *deleteDuplicates(ListNode *head)
    {
        while (head != nullptr && head->next != nullptr && head->val == head->next->val)
        {
            int dup_val = head->val;
            while (head != nullptr && head->val == dup_val)
            {
                head = head->next;
            }
        }

        if (head == nullptr)
            return nullptr; // all nodes were duplicates
        ListNode dummy(0);  // dummy node to handle head duplicates
        dummy.next = head;
        ListNode *temp = head;
        ListNode *prev = &dummy;
        while (temp != nullptr && temp->next != nullptr)
        {
            if (temp->val != temp->next->val)
            {
                prev = temp;
                temp = temp->next;
                continue;
            }
            ListNode *curr = temp->next;
            while (curr != nullptr && curr->val == temp->val)
            {
                curr = curr->next;
            }
            prev->next = curr;
            temp = curr;
        }
        return head;
    }
};