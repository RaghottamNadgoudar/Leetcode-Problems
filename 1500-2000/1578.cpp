class Solution
{
public:
    int minCost(string colors, vector<int> &neededTime)
    {
        if (colors.empty() || neededTime.empty() || colors.size() != neededTime.size())
            return 0;

        int maxTime = neededTime[0];
        int time = 0;
        for (int i = 1; i < colors.size(); i++)
        {
            if (colors[i] == colors[i - 1])
            {
                time += min(maxTime, neededTime[i]);
                maxTime = max(maxTime, neededTime[i]);
            }
            else
            {
                maxTime = neededTime[i];
            }
        }
        return time;
    }
};