class Solution
{
public:
    int calPoints(vector<string> &operations)
    {
        stack<int> s;
        for (int i = 0; i < operations.size(); i++)
        {
            string ch = operations[i];
            if (ch == "+")
            {
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();
                int c = a + b;
                s.push(b);
                s.push(a);
                s.push(c);
            }
            else if (ch == "D")
            {
                int x = 2 * (s.top());
                s.push(x);
            }
            else if (ch == "C")
            {
                s.pop();
            }
            else
            {
                s.push(stoi(ch));
            }
        }
        int sum = 0;
        while (!s.empty())
        {
            sum += (s.top());
            s.pop();
        }
        return sum;
    }
};