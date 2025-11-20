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
    ListNode *partition(ListNode *head, int x)
    {
        vector<int> less;
        vector<int> more;

        ListNode *curr = head;
        while (curr)
        {
            if (curr->val < x)
                less.push_back(curr->val);
            else
                more.push_back(curr->val);
            curr = curr->next;
        }

        curr = head;
        int a = 0; // index for less
        int b = 0; // index for more

        while (curr)
        {
            if (a < less.size())
            {
                curr->val = less[a++];
            }
            else
            {
                curr->val = more[b++];
            }
            curr = curr->next;
        }

        return head;
    }
};