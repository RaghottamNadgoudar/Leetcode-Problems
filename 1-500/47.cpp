class Solution
{
public:
    void permuts(vector<int> &nums, set<vector<int>> &ans, int idx)
    {
        if (idx == nums.size())
        {
            ans.insert({nums});
            return;
        }
        for (int i = idx; i < nums.size(); i++)
        {
            swap(nums[idx], nums[i]);
            permuts(nums, ans, idx + 1);
            swap(nums[idx], nums[i]);
        }
    }
    vector<vector<int>> permuteUnique(vector<int> &nums)
    {
        set<vector<int>> ans;
        permuts(nums, ans, 0);
        return vector<vector<int>>(ans.begin(), ans.end());
    }
};