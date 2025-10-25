class Solution
{
public:
    int sum(vector<int> &temp)
    {
        int s = 0;
        for (int i = 0; i < temp.size(); i++)
        {
            s += temp[i];
        }
        return s;
    }
    void combs(vector<int> &candidates, vector<int> &temp, int target, vector<vector<int>> &ans, int idx)
    {
        if (target - sum(temp) < 0)
        {
            return;
        }
        else if (target - sum(temp) == 0)
        {
            ans.push_back({temp});
        }
        else
        {
            for (int i = idx; i < candidates.size(); i++)
            {
                temp.push_back(candidates[i]);
                combs(candidates, temp, target, ans, i);
                temp.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum(vector<int> &candidates, int target)
    {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> temp;
        combs(candidates, temp, target, ans, 0);
        return ans;
    }
};