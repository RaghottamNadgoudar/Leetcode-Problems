class Solution
{
public:
    long long sumAndMultiply(int n)
    {
        long long x = 0;
        string s = to_string(n);
        for (char c : s)
        {
            if (c != '0')
            {
                x = x * 10 + (c - '0');
            }
        }
        long long k = x;
        long long sum = 0;
        while (x)
        {
            sum += (x % 10);
            x /= 10;
        }
        return sum * k;
    }
};