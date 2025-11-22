class Solution {
public:
    ListNode* remove(ListNode* head){
        vector<int> a;
        ListNode* curr = head;

        while (curr) {
            a.push_back(curr->val);
            curr = curr->next;
        }
        int sum=0;
        for(int i=0;i<a.size();i++){
            sum+=a[i];
        }
        if(sum==0){
            head=NULL;
            return head;
        }

        int i = 0;
        while (i < a.size()) {
            int sum = 0;
            int lastIdx = -1;

            for (int j = i; j < a.size(); j++) {
                sum += a[j];
                if (sum == 0) {
                    lastIdx = j;
                    break;
                }
            }

            if (lastIdx != -1) {
                a.erase(a.begin() + i, a.begin() + lastIdx + 1);
            } else {
                i++;
            }
        }

        // rebuild linked list
        curr = head;
        int k = 0;

        while (k < a.size()) {
            curr->val = a[k++];
            curr = curr->next;
        }

        // cut extra nodes (VERY IMPORTANT)
        ListNode* cut = head;
        for (int t = 1; t < a.size(); t++) cut = cut->next;
        cut->next = nullptr;

        return head;
    }

    ListNode* removeZeroSumSublists(ListNode* head) {
        return remove(head);
    }
};
class Solution {
public:
    ListNode* remove(ListNode* head){
        vector<int> a;
        ListNode* curr = head;

        while (curr) {
            a.push_back(curr->val);
            curr = curr->next;
        }
        int sum=0;
        for(int i=0;i<a.size();i++){
            sum+=a[i];
        }
        if(sum==0){
            head=NULL;
            return head;
        }

        int i = 0;
        while (i < a.size()) {
            int sum = 0;
            int lastIdx = -1;

            for (int j = i; j < a.size(); j++) {
                sum += a[j];
                if (sum == 0) {
                    lastIdx = j;
                    break;
                }
            }

            if (lastIdx != -1) {
                a.erase(a.begin() + i, a.begin() + lastIdx + 1);
            } else {
                i++;
            }
        }

        // rebuild linked list
        curr = head;
        int k = 0;

        while (k < a.size()) {
            curr->val = a[k++];
            curr = curr->next;
        }

        // cut extra nodes (VERY IMPORTANT)
        ListNode* cut = head;
        for (int t = 1; t < a.size(); t++) cut = cut->next;
        cut->next = nullptr;

        return head;
    }

    ListNode* removeZeroSumSublists(ListNode* head) {
        return remove(head);
    }
};
