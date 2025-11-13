class Solution
{
public:
    int maxOperations(string s)
    {
        int n = s.length();
        int one = 0;
        int count = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] == '1')
            {
                one++;
            }
            if (s[i] == '1' && s[i + 1] == '0')
            {
                count += one;
            }
        }

        return count;
    }
};