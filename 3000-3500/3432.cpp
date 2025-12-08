class Solution
{
public:
    vector<int> sum(vector<int> &nums, int i)
    {
        vector<int> ans;
        int sum1 = 0;
        int sum2 = 0;
        for (int k = 0; k <= i; k++)
        {
            sum1 += nums[k];
        }
        ans.push_back(sum1);
        for (int k = i + 1; k < nums.size(); k++)
        {
            sum2 += nums[k];
        }
        ans.push_back(sum2);
        return ans;
    }
    int countPartitions(vector<int> &nums)
    {
        int counter = 0;
        for (int i = 0; i < nums.size() - 1; i++)
        {
            vector<int> sums = sum(nums, i);
            if ((sums[0] - sums[1]) % 2 == 0)
            {
                counter++;
            }
        }
        return counter;
    }
};