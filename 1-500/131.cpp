class Solution
{
public:
    int isPal(string s, int low, int high)
    {
        while (low < high)
        {
            if (s[low++] != s[high--])
            {
                return 0;
            }
        }
        return 1;
    }
    void palPart(vector<vector<string> > &ans, vector<string> &temp, int idx, string s)
    {
        if (idx == s.length())
        {
            ans.push_back(temp);
        }
        else
        {
            for (int i = idx; i < s.length(); i++)
            {
                if (isPal(s, idx, i))
                {
                    temp.push_back(s.substr(idx, i - idx + 1));
                    palPart(ans, temp, i + 1, s);
                    temp.pop_back();
                }
            }
        }
    }
    vector<vector<string> > partition(string s)
    {
        vector<vector<string> > ans;
        vector<string> temp;
        palPart(ans, temp, 0, s);
        return ans;
    }
};