class Solution
{
public:
    int totalMoney(int n)
    {
        int amount = 0;
        int monday = 1;
        int dayCount;
        int otherDay = monday + 1;
        for (int dayCount = 1; dayCount <= n; dayCount++)
        {
            if (dayCount % 7 == 1)
            {
                amount += monday;
                monday++;
                continue;
            }
            else if (dayCount % 7 == 2)
            {
                otherDay = monday;
                amount += otherDay;
                otherDay++;
                continue;
            }
            amount += otherDay;
            otherDay++;
        }
        return amount;
    }
};