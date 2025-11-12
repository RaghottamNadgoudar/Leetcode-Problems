class Solution
{
public:
    int gcd(int a, int b)
    {
        if (b == 0)
        {
            return a;
        }
        return gcd(b, a % b);
    }
    int minOperations(vector<int> &nums)
    {
        int ones = 0;
        int gg = nums[0];
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == 1)
            {
                ones++;
            }
            gg = gcd(gg, nums[i]);
        }
        if (ones > 0)
        {
            return nums.size() - ones;
        }
        if (gg > 1)
        {
            return -1;
        }
        int subArr = nums.size() + 1;
        for (int i = 0; i < nums.size(); i++)
        {
            int gcd1 = nums[i];
            for (int j = i + 1; j < nums.size(); j++)
            {
                gcd1 = gcd(gcd1, nums[j]);
                if (gcd1 == 1)
                {
                    subArr = min(subArr, j - i + 1);
                    break;
                }
            }
        }
        return (subArr == nums.size() + 1) ? -1 : nums.size() + subArr - 2;
    }
};