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
    ListNode *oddEvenList(ListNode *head)
    {
        vector<int> odd;
        vector<int> even;
        int switch1 = 0;
        ListNode *curr = head;
        while (curr)
        {
            if (switch1 == 0)
            {
                odd.push_back(curr->val);
                switch1 = 1;
                curr = curr->next;
                continue;
            }
            else
            {
                even.push_back(curr->val);
                switch1 = 0;
                curr = curr->next;
                continue;
            }
            curr = curr->next;
        }
        switch1 = 0;
        curr = head;
        int a = 0;
        int b = 0;
        while (curr)
        {
            if (a != odd.size())
            {
                curr->val = odd[a++];
            }
            else
            {
                curr->val = even[b++];
            }
            curr = curr->next;
        }
        return head;
    }
};