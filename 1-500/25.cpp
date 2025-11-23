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
    ListNode *reverseKGroup(ListNode *head, int k)
    {
        int n = 0;
        int noOfNodes = 0;
        ListNode *curr = head;
        while (curr)
        {
            noOfNodes++;
            curr = curr->next;
        }
        curr = head;
        while (curr && n < noOfNodes)
        {
            if (noOfNodes - n < k)
                break;
            int l = k;
            vector<int> temp;
            ListNode *hi = curr;
            while (l--)
            {
                temp.push_back(curr->val);
                curr = curr->next;
            }
            reverse(temp.begin(), temp.end());
            l = k;
            curr = hi;
            int i = 0;
            while (l--)
            {
                curr->val = temp[i];
                curr = curr->next;
                i++;
            }
            n += k;
        }
        return head;
    }
};