class Solution
{
public:
    int minimumFlips(int n)
    {
        int count = 0;
        int i = 0;
        vector<int> binary;
        int k = 0;
        while (n)
        {

            binary.push_back(n % 2);
            n = n / 2;
            k++;
        }
        k = binary.size();
        for (int i = 0; i < k / 2; i++)
        {
            if (binary[i] != binary[k - i - 1])
            {
                count += 2;
            }
        }
        return count;
    }
};