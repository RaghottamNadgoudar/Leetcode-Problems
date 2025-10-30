class Solution
{
public:
    int nGE(vector<int> &nums2, int j, int target)
    {
        for (int i = j + 1; i < nums2.size(); i++)
        {
            if (nums2[i] > nums2[j])
            {
                return nums2[i];
            }
        }
        return -1;
    }
    vector<int> nextGreaterElement(vector<int> &nums1, vector<int> &nums2)
    {
        vector<int> ans;
        for (int i = 0; i < nums1.size(); i++)
        {
            int target = nums1[i];
            for (int j = 0; j < nums2.size(); j++)
            {
                if (nums1[i] == nums2[j])
                {
                    ans.push_back(nGE(nums2, j, nums2[i]));
                }
            }
        }
        return ans;
    }
};