class Solution
{
public:
    string reversePrefix(string word, char ch)
    {
        stack<char> st;
        string temp;
        int i = 0;
        while (i < word.length() && word[i] != ch)
        {
            st.push(word[i]);
            i++;
        }
        if (i == word.length())
        {
            return word;
        }
        st.push(word[i]);
        i = 0;
        while (!st.empty())
        {
            word[i] = st.top();
            st.pop();
            i++;
        }
        return word;
    }
};