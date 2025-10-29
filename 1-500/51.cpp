class Solution
{
public:
    bool isSafe(vector<string> &board, int row, int col)
    {
        for (int i = 0; i < row; i++)
        {
            if (board[i][col] == 'Q')
            {
                return false;
            }
        }
        for (int i = 1; i <= min(row, col); i++)
        {
            if (board[row - i][col - i] == 'Q')
                return false;
        }
        for (int i = 1; i <= min(row, (int)board.size() - 1 - col); i++)
        {
            if (board[row - i][col + i] == 'Q')
            {
                return false;
            }
        }
        return true;
    }
    void solution(vector<vector<string>> &ans, vector<string> &temp, int row, int n)
    {
        if (row == n)
        {
            ans.push_back(temp);
            return;
        }
        for (int col = 0; col < temp[0].size(); col++)
        {
            if (isSafe(temp, row, col))
            {
                temp[row][col] = 'Q';
                solution(ans, temp, row + 1, n);
                temp[row][col] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n)
    {
        vector<vector<string>> ans;
        vector<string> temp(n, string(n, '.'));

        solution(ans, temp, 0, n);
        return ans;
    }
};