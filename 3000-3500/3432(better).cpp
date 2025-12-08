class Solution
{
public:
    int countPartitions(vector<int> &nums)
    {
        int ts = 0;
        int c = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            ts += nums[i];
        }
        int ls = 0;
        for (int i = 0; i < nums.size() - 1; i++)
        {
            ls += nums[i];
            int rs = ts - ls;
            if ((ls - rs) % 2 == 0)
            {
                c++;
            }
        }
        return c;
    }
};