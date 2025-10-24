class Solution
{
public:
    void sub(vector<int> &nums, vector<int> &ans, int i, set<vector<int>> &allSubs)
    {
        if (i == nums.size())
        {
            allSubs.insert({ans});
            return;
        }
        ans.push_back(nums[i]);
        sub(nums, ans, i + 1, allSubs);
        ans.pop_back();
        sub(nums, ans, i + 1, allSubs);
    }
    vector<vector<int>> subsetsWithDup(vector<int> &nums)
    {
        vector<int> ans;
        sort(nums.begin(), nums.end());
        set<vector<int>> allSubs;
        sub(nums, ans, 0, allSubs);
        vector<vector<int>> res(allSubs.begin(), allSubs.end());
        return res;
    }
};