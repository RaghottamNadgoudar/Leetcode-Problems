class Solution
{
public:
    vector<int> getSneakyNumbers(vector<int> &nums)
    {
        unordered_map<int, int> a;
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++)
        {
            if (a[nums[i]] > 0)
            {
                ans.push_back(nums[i]);
            }
            a[nums[i]]++;
        }
        return ans;
    }
};