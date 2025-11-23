class Solution
{
public:
    string convert(string s, int numRows)
    {
        if (numRows == 1 || s.size() <= numRows)
            return s;

        vector<string> rows(numRows);
        int curr = 0;
        int direction = 1;

        for (char c : s)
        {
            rows[curr] += c;

            if (curr == 0)
                direction = 1;
            else if (curr == numRows - 1)
                direction = -1;

            curr += direction;
        }

        string ans = "";
        for (auto &r : rows)
            ans += r;
        return ans;
    }
};
