class Solution
{
public:
    void traceBack(vector<string> &bank, int r1, int &beams)
    {
        if (r1 >= bank.size())
        {
            return;
        }
        int r1_dev = 0;
        int r1_count = 0;
        int r2_dev = 0;
        int r2_count = 0;
        for (int i = 0; i < bank[0].size(); i++)
        {
            if (bank[r1][i] == '1')
            {
                r1_dev = 1;
                r1_count++;
            }
        }
        if (r1_count == 0)
        {
            traceBack(bank, r1 + 1, beams);
            return;
        }
        for (int row = r1 + 1; row < bank.size(); row++)
        {
            for (int j = 0; j < bank[0].size(); j++)
            {
                if (bank[row][j] == '1')
                {
                    r2_dev = 1;
                    r2_count++;
                }
            }
            if (r2_dev)
            {
                beams += r2_count * r1_count;
                r2_dev = 0;
                r2_count = 0;
                return traceBack(bank, row, beams);
            }
        }
    }
    int numberOfBeams(vector<string> &bank)
    {
        int beams = 0;
        traceBack(bank, 0, beams);
        return beams;
    }
};