class Solution
{
public:
    string smallest(string s, int k)
    {
        string s1 = s;
        string s2 = s;
        string sm = s;
        reverse(s1.begin(), s1.begin() + k);
        reverse(s2.end() - k, s2.end());
        sm = min(s1, s2);
        return sm;
    }
    string lexSmallest(string s)
    {
        set<string> a;
        for (int k = 0; k <= s.length(); k++)
        {
            string temp = smallest(s, k);
            a.insert(temp);
        }
        string sm = s;
        for (const auto &str : a)
        {
            sm = min(sm, str);
        }
        return sm;
    }
};