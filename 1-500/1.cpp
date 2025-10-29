class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        unordered_map<int, int> a;
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++)
        {
            int first = nums[i];
            int sec = target - first;
            if (a.find(sec) != a.end())
            {
                ans.push_back(i);
                ans.push_back(a[sec]);
            }
            a[first] = i;
        }
        return ans;
    }
};