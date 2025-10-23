class Solution
{
public:
    int longestSubarray(vector<int> &nums)
    {
        int n = nums.size();
        int size = 0;

        for (int i = 2; i < n; i++)
        {
            bool found = true;
            int j = i;
            while (j < n && (j - 2) >= 0)
            {
                if ((nums[j - 2] + nums[j - 1]) != nums[j])
                {
                    found = false;
                    break;
                }
                j++;
            }
            size = max(size, j - i + 2);
        }
        return size;
    }
};