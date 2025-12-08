class Solution
{
public:
    int largestRectangleArea(vector<int> &heights)
    {
        int n = heights.size();
        vector<int> rS(n, 0);
        vector<int> lS(n, 0);
        stack<int> st;
        stack<int> st1;
        for (int i = n - 1; i >= 0; i--)
        {
            while (!st.empty() && heights[st.top()] >= heights[i])
            {
                st.pop();
            }
            if (st.empty())
            {
                rS[i] = n;
            }
            else
            {
                rS[i] = st.top();
            }
            st.push(i);
        }
        for (int i = 0; i < n; i++)
        {
            while (!st1.empty() && heights[st1.top()] >= heights[i])
            {
                st1.pop();
            }
            if (st1.empty())
            {
                lS[i] = -1;
            }
            else
            {
                lS[i] = st1.top();
            }
            st1.push(i);
        }
        int res = 0;
        for (int i = 0; i < n; i++)
        {
            int h = heights[i];
            int width = rS[i] - lS[i] - 1;
            int maxArea = width * h;
            res = max(res, maxArea);
        }
        return res;
    }
};