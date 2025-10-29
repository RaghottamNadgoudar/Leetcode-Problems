class Solution
{
public:
    int smallestNumber(int n)
    {
        int count = 0;
        while (n > 0)
        {
            count++;
            n = n >> 1;
        }
        int x = 0;
        int i = 0;
        while (count > 0)
        {
            x += pow(2, i);
            count--;
            i++;
        }
        return x;
    }
};