class Solution
{
public:
    int binCount(int x)
    {
        int count = 0;
        while (x)
        {
            count += x & 1;
            x >>= 1;
        }
        return count;
    }
    vector<string> readBinaryWatch(int turnedOn)
    {
        vector<string> ans;
        for (int hours = 0; hours <= 11; hours++)
        {
            for (int minutes = 0; minutes < 60; minutes++)
            {
                string temp = "";
                if ((binCount(hours) + binCount(minutes)) != turnedOn)
                {
                    continue;
                }
                temp += to_string(hours);
                temp += ':';
                if (minutes < 10)
                {
                    temp += '0';
                }
                temp += to_string(minutes);
                ans.push_back(temp);
            }
        }
        return ans;
    }
};