class ATM
{
public:
    const vector<int> val = {20, 50, 100, 200, 500};
    long long bank[5] = {0};

    ATM()
    {
    }

    void deposit(vector<int> banknotesCount)
    {
        for (int i = 0; i < 5; i++)
        {
            bank[i] += banknotesCount[i];
        }
    }

    vector<int> withdraw(int amount)
    {
        vector<int> res(5, 0);
        for (int i = 4; i >= 0; i--)
        {
            long long note = val[i];
            res[i] = min(bank[i], amount / note);
            amount -= res[i] * note;
        }
        if (amount)
        {
            return {-1};
        }
        for (int i = 0; i < 5; i++)
            bank[i] -= res[i];
        return res;
    }
};

/**
 * Your ATM object will be instantiated and called as such:
 * ATM* obj = new ATM();
 * obj->deposit(banknotesCount);
 * vector<int> param_2 = obj->withdraw(amount);
 */