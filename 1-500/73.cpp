class Solution
{
public:
    void zeroSet(vector<vector<int> > &matrix, int row, int col)
    {
        for (int i = 0; i < matrix[0].size(); i++)
        {
            matrix[row][i] = 0;
        }
        for (int i = 0; i < matrix.size(); i++)
        {
            matrix[i][col] = 0;
        }
    }
    void setZeroes(vector<vector<int> > &matrix)
    {
        unordered_map<int, int> row;
        unordered_map<int, int> col;
        for (int i = 0; i < matrix.size(); i++)
        {
            for (int j = 0; j < matrix[0].size(); j++)
            {
                if (matrix[i][j] == 0)
                {
                    row[i]++;
                    col[j]++;
                }
            }
        }
        for (int i = 0; i < matrix.size(); i++)
        {
            for (int j = 0; j < matrix[0].size(); j++)
            {
                if (row.find(i) != row.end() && col.find(j) != col.end())
                {
                    zeroSet(matrix, i, j);
                }
            }
        }
    }
};