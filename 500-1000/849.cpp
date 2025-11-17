class Solution
{
public:
    int maxDistToClosest(vector<int> &seats)
    {
        int maxD = 0;
        int firstOne = 0;
        int firstIdx = 0;
        int counter = 0;
        for (int i = 0; i < seats.size(); i++)
        {
            if (firstOne == 0 && seats[i] == 1)
            {
                firstOne = 1;
                firstIdx = i;
                continue;
            }
            else if (firstOne == 1 && seats[i] == 0)
            {
                counter++;
                continue;
            }
            else if (firstOne == 1 && seats[i] == 1)
            {
                maxD = max(maxD, (counter + 1) / 2);
                counter = 0;
            }
        }
        maxD = max(maxD, counter);
        maxD = max(maxD, firstIdx);
        return maxD;
    }
};