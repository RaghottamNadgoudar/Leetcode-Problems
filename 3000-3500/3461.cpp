class Solution
{
public:
    bool hasSameDigits(string s)
    {
        int n = s.length();
        int k = 0;
        while (n > 2)
        {
            s[k] = ((s[k] - '0') + (s[k + 1] - '0')) % 10 + '0';
            k++;
            if (k + 1 >= n)
            {
                s.erase(k, n - k);
                k = 0;
                n = s.length();
            }
        }
        if (s[0] == s[1])
        {
            return true;
        }
        return false;
    }
};