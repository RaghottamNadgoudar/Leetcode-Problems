class Node
{
public:
    int val;
    Node *next;
    Node(int x)
    {
        val = x;
        next = nullptr;
    }
};
class MyLinkedList
{
public:
    int size = 0;
    Node *head = nullptr;

    MyLinkedList()
    {
    }

    int get(int index)
    {
        if (index >= size)
        {
            return -1;
        }
        Node *curr = head;
        for (int i = 0; i < index; i++)
        {
            curr = curr->next;
        }
        return curr->val;
    }

    void addAtHead(int val)
    {
        size++;
        Node *newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    void addAtTail(int val)
    {
        Node *newNode = new Node(val);
        if (head == nullptr)
        { // Handle empty list
            head = newNode;
            size++;
        }
        else
        {
            size++;
            Node *temp = head;

            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = nullptr;
        }
    }

    void addAtIndex(int index, int val)
    {
        if (index > size)
            return; // invalid
        if (index == 0)
        {
            addAtHead(val);
            return;
        }
        if (index == size)
        {
            addAtTail(val);
            return;
        }
        size++;
        Node *newNode = new Node(val);
        Node *curr = head;
        for (int i = 1; i < index; i++)
        {
            curr = curr->next;
        }
        newNode->next = curr->next;
        curr->next = newNode;
    }

    void deleteAtIndex(int index)
    {
        if (index >= size)
            return;
        Node *curr = head;
        if (index == 0)
        {
            size--;
            Node *toDelete = head;
            head = head->next;
            delete toDelete;
            return;
        }
        for (int i = 1; i < index; i++)
        {
            curr = curr->next;
        }
        Node *toDelete = curr->next;
        curr->next = curr->next->next;
        size--;
        delete toDelete;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */