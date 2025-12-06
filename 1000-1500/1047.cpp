class Solution
{
public:
    string removeDuplicates(string s)
    {
        stack<char> st;
        string t;
        for (int i = 0; i < s.length(); i++)
        {
            if (st.empty())
            {
                st.push(s[i]);
                continue;
            }
            char a = s[i];
            char b = st.top();
            if (a == b)
            {
                st.pop();
                continue;
            }
            st.push(a);
        }
        while (!st.empty())
        {
            t += st.top();
            st.pop();
        }
        reverse(t.begin(), t.end());
        return t;
    }
};