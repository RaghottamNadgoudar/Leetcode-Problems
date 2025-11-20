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
    void reorderList(ListNode *head)
    {
        ListNode *curr = head;
        int switch1 = 0;
        vector<int> a;
        int n = 0;
        while (curr)
        {
            a.push_back(curr->val);
            curr = curr->next;
            n++;
        }
        curr = head;
        int size = n - 1;
        int i = 0;
        while (n--)
        {
            if (switch1 == 0)
            {
                curr->val = a[i];
                switch1 = 1;
                i++;
                curr = curr->next;
            }
            else
            {
                curr->val = a[size];
                switch1 = 0;
                size--;
                curr = curr->next;
            }
        }
    }
};