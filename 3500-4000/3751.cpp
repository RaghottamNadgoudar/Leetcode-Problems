class Solution {
public:
    int wave(int num){
        string s=to_string(num);
        int n=s.size();
        if(n<3){return 0;}
        int w=0;
        for(int i=1;i<n-1;i++){
            int left=s[i-1]-'0';
            int mid=s[i]-'0';
            int right=s[i+1]-'0';
            if(mid>left && mid>right){
                w++;
            }
            else if(mid<left && mid<right){
                w++;
            }
        }
        return w;
    }
    int totalWaviness(int num1, int num2) {
        long long t=0;
        for(int i=num1;i<=num2;i++){
            t+=wave(i);
        }
        return t;
    }
};