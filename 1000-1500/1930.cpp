class Solution
{
public:
    int countPalindromicSubsequence(string s)
    {
        int count = 0;
        int n = s.length();
        for (int i = 0; i < 26; i++)
        {
            int first = -1;
            int end = -1;
            char c = char('a' + i);
            for (int j = 0; j < n; j++)
            {
                if (s[j] == c)
                {
                    if (first == -1)
                    {
                        first = j;
                    }
                    end = j;
                }
            }
            if (first == -1 || end == first)
            {
                continue;
            }
            set<char> st;
            for (int j = first + 1; j < end; j++)
            {
                st.insert(s[j]);
            }
            count += st.size();
        }

        return count;
    }
};