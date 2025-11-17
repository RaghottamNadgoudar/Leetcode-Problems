class Solution
{
public:
    bool kLengthApart(vector<int> &nums, int k)
    {
        int length = 0;
        int firstOne = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == 1 && firstOne == 0)
            {
                firstOne = 1;
                continue;
            }
            else if (nums[i] == 1 && firstOne == 1)
            {
                if (length < k)
                {
                    return false;
                }
                length = 0;
                continue;
            }
            if (firstOne == 1)
            {
                length++;
            }
        }
        return true;
    }
};