class Solution
{
public:
    void rotate(vector<vector<int>> &matrix)
    {
        int n = matrix.size();
        int m = matrix[0].size();
        for (int i = 0; i < n / 2; i++)
        {
            vector<int> arr = matrix[i];
            matrix[i] = matrix[n - i - 1];
            matrix[n - i - 1] = arr;
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (i == j)
                {
                    continue;
                }
                if (i < j)
                {
                    int temp = matrix[i][j];
                    matrix[i][j] = matrix[j][i];
                    matrix[j][i] = temp;
                }
            }
        }
    }

    bool findRotation(vector<vector<int>> &mat, vector<vector<int>> &target)
    {
        for (int i = 0; i < 4; i++)
        {
            if (mat == target)
            {
                return true;
            }
            rotate(mat);
        }

        return false;
    }
};