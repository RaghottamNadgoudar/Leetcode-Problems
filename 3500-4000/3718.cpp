class Solution{
    public :
        int missingMultiple(vector<int> & nums, int k){
            int n = nums.size();
unordered_map<int, int> a;
for (int i = 0; i < n; i++)
{
    a[nums[i]] = 1;
}
int m = 1 * k;
while (m <= n * k)
{
    if (a.find(m) == a.end())
    {
        return m;
    }
    m += k;
}
return m;
}
}
;