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
            {
                return false;
            }
        }
        for (int i = 1; i <= min(row, (int)board.size() - col - 1); i++)
        {
            if (board[row - i][col + i] == 'Q')
            {
                return false;
            }
        }
        return true;
    }
    void solution(int &ans, vector<string> &board, int n, int row)
    {
        if (row == board.size())
        {
            ans += 1;
            return;
        }
        for (int i = 0; i < n; i++)
        {
            if (isSafe(board, row, i))
            {
                board[row][i] = 'Q';
                solution(ans, board, n, row + 1);
                board[row][i] = '.';
            }
        }
    }
    int totalNQueens(int n)
    {
        int ans = 0;
        vector<string> temp(n, string(n, '.'));
        solution(ans, temp, n, 0);
        return ans;
    }
};