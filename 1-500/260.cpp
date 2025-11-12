class Solution
{
public:
    vector<int> singleNumber(vector<int> &nums)
    {
        vector<int> ans;
        unordered_map<int, int> a;
        for (int i = 0; i < nums.size(); i++)
        {
            a[nums[i]]++;
        }
        for (auto x : a)
        {
            if (x.second == 1)
            {
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};