class Solution
{
public:
    bool isValid(vector<int> &arr)
    {
        for (int i = 0; i < arr.size(); i++)
        {
            if (arr[i] != 0)
            {
                return false;
            }
        }
        return true;
    }
    int checker(vector<int> nums, int dir, int curr)
    {
        int n = nums.size();
        while (true)
        {
            if (isValid(nums))
                break;
            if (curr < 0 || curr > n - 1)
            {
                return 0;
            }
            if (nums[curr] == 0)
            {
                if (dir)
                {
                    curr++;
                }
                else
                {
                    curr--;
                }
                continue;
            }
            if (nums[curr] > 0)
            {
                nums[curr] -= 1;
                dir = (dir == 1) ? 0 : 1;
                if (dir)
                {
                    curr++;
                }
                else
                {
                    curr--;
                }
            }
        }
        if (isValid(nums))
        {
            return 1;
        }
        return 0;
    }
    int countValidSelections(vector<int> &nums)
    {
        // 1=right 0=left
        int curr = 0;
        int count = 0;
        for (int curr = 0; curr < nums.size(); curr++)
        {
            if (nums[curr] == 0)
            {
                if (checker(nums, 0, curr))
                {
                    count += 1;
                }
                if (checker(nums, 1, curr))
                {
                    count += 1;
                }
            }
        }

        return count;
    }
};