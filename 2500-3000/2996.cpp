class Solution
{
public:
    int missingInteger(vector<int> &nums)
    {
        int n = nums.size();
        int temp = nums[0];
        for (int i = 1; i < n; i++)
        {
            if (nums[i] == nums[i - 1] + 1)
            {
                temp += nums[i];
            }
            else
            {
                break;
            }
        }
        sort(nums.begin(), nums.end());
        while (binary_search(nums.begin(), nums.end(), temp))
        {
            temp++;
        }
        return temp;
    }
};