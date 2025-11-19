class Solution
{
public:
    int binary_search(vector<int> nums, int original)
    {
        int low = 0;
        sort(nums.begin(), nums.end());
        int high = nums.size() - 1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (nums[mid] == original)
            {
                return 1;
            }
            else if (nums[mid] < original)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
        return 0;
    }
    int findFinalValue(vector<int> &nums, int original)
    {
        while (true)
        {
            if (binary_search(nums, original))
            {
                original *= 2;
                binary_search(nums, original);
            }
            else
            {
                break;
            }
        }
        return original;
    }
};