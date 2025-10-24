class Solution
{
public:
    int binarySearch(vector<int> &arr, int low, int high, int target)
    {
        if (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target)
            {
                return mid;
            }
            else if (arr[mid] > target)
            {

                high = mid - 1;
                return binarySearch(arr, low, high, target);
            }
            else
            {
                low = mid + 1;
                return binarySearch(arr, low, high, target);
            }
        }
        return -1;
    }
    int search(vector<int> &nums, int target)
    {
        int low = 0;
        int high = nums.size() - 1;
        return binarySearch(nums, low, high, target);
    }
};