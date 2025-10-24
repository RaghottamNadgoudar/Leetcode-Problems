#include <vector>
#include <iostream>
using namespace std;

class Solution
{
public:
    void sub(vector<int> &nums, vector<int> &ans, int i, vector<vector<int>> &allSubs)
    {
        if (i == nums.size())
        {
            for (int k : ans)
            {
                cout << k << " ";
            }
            allSubs.push_back(ans); // fixed: no need for {ans} braces
            return;
        }
        // Include nums[i]
        ans.push_back(nums[i]);
        sub(nums, ans, i + 1, allSubs);

        // Exclude nums[i]
        ans.pop_back();
        sub(nums, ans, i + 1, allSubs);
    }

    vector<vector<int>> subsets(vector<int> &nums)
    {
        vector<int> ans;
        vector<vector<int>> allSubs;
        sub(nums, ans, 0, allSubs);
        return allSubs;
    }
};
