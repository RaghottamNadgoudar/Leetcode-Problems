class Solution
{
public:
    int numSub(string s)
    {
        long long len = 0;
        int firstOne = 0;
        const long long MOD = 1000000007;
        long long conOne = 0;
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '1' && firstOne == 0)
            {
                firstOne = 1;
                conOne++;
            }
            else if (s[i] == '1' && firstOne == 1)
            {
                conOne++;
            }
            else if (s[i] == '0' && firstOne == 1)
            {
                firstOne = 0;
                len = (len + (conOne * (conOne + 1) / 2) % MOD) % MOD;
                conOne = 0;
            }
        }
        if (firstOne == 1)
        {
            len = (len + (conOne * (conOne + 1) / 2) % MOD) % MOD;
        }
        return len;
    }
};