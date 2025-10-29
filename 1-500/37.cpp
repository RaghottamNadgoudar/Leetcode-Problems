class Solution
{
public:
    bool isValid(vector<vector<char>> &board, int dig, int row, int col)
    {
        for (int i = 0; i < 9; i++)
        {
            if (board[row][i] == dig + '0')
            {
                return false;
            }
        }
        for (int i = 0; i < 9; i++)
        {
            if (board[i][col] == dig + '0')
            {
                return false;
            }
        }
        int gridRow = (row / 3) * 3;
        int gridCol = (col / 3) * 3;
        for (int i = gridRow; i < gridRow + 3; i++)
        {
            for (int j = gridCol; j < gridCol + 3; j++)
            {
                if (board[i][j] == dig + '0')
                {
                    return false;
                }
            }
        }
        return true;
    }
    bool backTrace(vector<vector<char>> &board, int row, int col)
    {
        if (row == 9)
        {
            return true;
        }
        int nextRow = row;
        int nextCol = col + 1;
        if (nextCol == 9)
        {
            nextRow = row + 1;
            nextCol = 0;
        }
        if (board[row][col] != '.')
        {
            return backTrace(board, nextRow, nextCol);
        }
        for (int i = 1; i <= 9; i++)
        {
            if (isValid(board, i, row, col))
            {
                board[row][col] = i + '0';
                if (backTrace(board, nextRow, nextCol))
                {
                    return true;
                }
                board[row][col] = '.';
            }
        }
        return false;
    }
    void solveSudoku(vector<vector<char>> &board)
    {
        backTrace(board, 0, 0);
    }
};