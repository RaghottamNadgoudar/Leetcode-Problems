class Solution {
public:
    string decToBinary(int n)
    {
        string s="";
        int i = 0;
        while (n > 0) {
            s.push_back((n % 2) + '0'); 
            n = n / 2;
            i++;
        }
        reverse(s.begin(), s.end());
        return s;

    }
    int minBitFlips(int start, int goal) {
           int xOR=start^goal;
           int ans=0;
           while(xOR>0){
            ans+=xOR &1;
            xOR>>=1;
           }
           return ans;
    }
};