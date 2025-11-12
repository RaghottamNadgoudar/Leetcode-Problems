class Solution
{
public:
    int duplicateNumbersXOR(vector<int> &nums)
    {
        unordered_map<int, int> a;
        for (int i = 0; i < nums.size(); i++)
        {
            a[nums[i]]++;
        }
        int ans = 0;
        for (auto x : a)
        {
            if (x.second == 2)
            {
                ans = ans ^ x.first;
            }
        }
        return ans;
    }
};