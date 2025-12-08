class Solution
{
public:
    int trap(vector<int> &height)
    {
        int res = 0;
        int l = 0;
        int n = height.size();
        int r = n - 1;
        int lmax = 0;
        int rmax = 0;
        while (l <= r)
        {
            rmax = max(rmax, height[r]);
            lmax = max(lmax, height[l]);
            if (lmax < rmax)
            {
                res += lmax - height[l];
                l++;
            }
            else
            {
                res += rmax - height[r];
                r--;
            }
        }
        return res;
    }
};