class MinStack
{
public:
    vector<int> stack;
    MinStack()
    {
    }

    void push(int val)
    {
        stack.push_back(val);
    }

    void pop()
    {
        stack.erase(stack.begin() + stack.size() - 1);
    }

    int top()
    {
        return stack[stack.size() - 1];
    }

    int getMin()
    {
        int min = stack[0];
        for (int i = 0; i < stack.size(); i++)
        {
            min = min > stack[i] ? stack[i] : min;
        }
        return min;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */