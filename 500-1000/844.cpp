class Solution
{
public:
    bool backspaceCompare(string s, string t)
    {
        stack<char> st;
        stack<char> st2;
        for (int i = 0; i < s.length(); i++)
        {
            char a = s[i];
            if (a == '#')
            {
                if (!st.empty())
                    st.pop();
                continue; // Important: never push '#'
            }
            st.push(a);
        }
        for (int i = 0; i < t.length(); i++)
        {
            char a = t[i];
            if (a == '#')
            {
                if (!st2.empty())
                    st2.pop();
                continue;
            }
            st2.push(a);
        }
        while (!st.empty() && !st2.empty())
        {
            char a = st.top();
            char b = st2.top();
            if (a != b)
            {
                return false;
            }
            st.pop();
            st2.pop();
        }
        return st.empty() && st2.empty();
    }
};