class Solution
{
public:
    string removeOuterParentheses(string s)
    {
        string temp;
        stack<char> st;
        int switch1 = 0;
        for (int i = 0; i < s.length(); i++)
        {
            char a = s[i];
            if (a == '(' && switch1 == 0)
            {
                st.push(a);
                switch1 = 1;
            }
            else if (a == '(' && switch1 == 1)
            {
                temp += a;
                st.push(a);
            }
            else if (a == ')' && !st.empty())
            {
                st.pop();
                if (st.empty())
                {
                    switch1 = 0;
                    continue;
                }
                temp += a;
            }
        }
        return temp;
    }
};