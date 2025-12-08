class MyCircularQueue
{
public:
    int f, r;
    int size;
    int cap;
    vector<int> q;
    MyCircularQueue(int k)
    {
        f = -1;
        r = -1;
        size = 0;
        cap = k;
        q.resize(k);
    }

    bool enQueue(int value)
    {
        if (size == cap)
        {
            return false;
        }
        size++;
        r = (r + 1) % cap;
        q[r] = value;
        if (f == -1)
        {
            f = 0;
        }
        return true;
    }

    bool deQueue()
    {
        if (size == 0)
        {
            return false;
        }
        size--;
        if (f == r)
        {
            f = r = -1;
            return true;
        }
        f = (f + 1) % cap;
        return true;
    }

    int Front()
    {
        if (size == 0)
        {
            return -1;
        }
        return q[f];
    }

    int Rear()
    {
        if (size == 0)
        {
            return -1;
        }
        return q[r];
    }

    bool isEmpty()
    {
        if (size == 0)
        {
            return 1;
        }
        return 0;
    }

    bool isFull()
    {
        if (size == cap)
        {
            return 1;
        }
        return 0;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */