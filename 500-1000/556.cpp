class Solution
{
public:
    int nextGreaterElement(int num)
    {
        string st = to_string(num);
        int n = st.length();
        int pivot = -1;
        for (int i = n - 2; i >= 0; i--)
        {
            if (st[i] < st[i + 1])
            {
                pivot = i;
                break;
            }
        }
        if (pivot == -1)
        {
            return -1;
        }
        for (int i = n - 1; i > pivot; i--)
        {
            if (st[i] > st[pivot])
            {
                int temp = st[i];
                st[i] = st[pivot];
                st[pivot] = temp;
                break;
            }
        }
        reverse(st.begin() + pivot + 1, st.end());
        long long val = stoll(st);
        if (val > INT_MAX)
            return -1;
        return val;
    }
};