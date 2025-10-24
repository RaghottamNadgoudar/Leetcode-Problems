class Solution
{
public:
    int binaryGap(int n)
    {
        int max_size = 0;
        int count1;
        int count2;
        string s;
        while (n)
        {
            s += to_string(n & 1);
            n >>= 1;
        }
        int num = 0;
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '1')
            {
                num++;
                if (num == 1)
                {
                    count1 = i;
                }
                else if (num == 2)
                {
                    count2 = i;
                    max_size = max(max_size, count2 - count1);
                    num = 1;
                    count1 = count2;
                }
            }
        }
        return max_size;
    }
};