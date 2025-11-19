/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution
{
public:
    Node *copyRandomList(Node *head)
    {
        if (head == nullptr)
        {
            return nullptr;
        }
        Node *newHead = new Node(head->val);
        Node *newTemp = newHead;
        Node *oldTemp = head->next;
        unordered_map<Node *, Node *> a;
        a[head] = newHead;
        while (oldTemp != nullptr)
        {
            Node *cpyNode = new Node(oldTemp->val);
            a[oldTemp] = cpyNode;
            newTemp->next = cpyNode;
            newTemp = newTemp->next;
            oldTemp = oldTemp->next;
        }
        newTemp = newHead;
        oldTemp = head;
        while (oldTemp != nullptr)
        {
            newTemp->random = a[oldTemp->random];
            newTemp = newTemp->next;
            oldTemp = oldTemp->next;
        }
        return newHead;
    }
};