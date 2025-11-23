class Solution
{
public:
    char findTheDifference(string s, string t)
    {
        unordered_map<char, int> rn;
        unordered_map<char, int> mag;
        for (char c : s)
        {
            rn[c]++;
        }

        for (char c : t)
        {
            if (!rn.count(c) || rn[c] == 0)
            {
                return c;
            }
            rn[c]--;
        }
        return 'a';
    }
};