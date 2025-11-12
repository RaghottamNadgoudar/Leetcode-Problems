class Solution
{
public:
    vector<int> countS(string s)
    {
        vector<int> counter;
        int m = 0;
        int n = 0;
        for (int i = 0; i < strlen(s); i++)
        {
            if (s[i] == '0')
            {
                m++;
            }
            else
            {
                n++
            }
        }
        counter.push_back(m);
        counter.push_back(n);
        return counter;
    }
    int findMaxForm(vector<string> &strs, int m, int n)
    {
        vector<vector<int>> ans;
        for (int i = 0; i < strs.size(); i++)
        {
            vector<int> temp;
            vector<int> a = countS(strs[i]);
            int m1 = a[0];
            int n1 = a[1];
            temp.push_back(strs[i]);
            for (int j = i + 1; j < strs.size(); j++)
            {
                vector<int> b = countS(strs[j]);
                m1 += b[0];
                n1 += b[1];
                if (m1 > m || n1 > m)
                {
                    m1 -= b[0];
                    n1 -= b[1];
                    continue;
                }
                temp.push_back(strs[j]);
                if (m1 == m && n1 == n)
                {
                    ans.push_back(temp);
                    break;
                }
            }
            if (m1 == m && n1 == n)
            {
                ans.push_back(temp);
            }
        }
        int max1 = -1;
        for (int i = 0; i < ans.size(); i++)
        {
            max1 = ans[i].size > max1 ? ans[i].size : max1;
        }
    }
};