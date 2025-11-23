class Solution {
public:
    bool canConstruct(string ransomNote, string magzine) {
        unordered_map<char,int> rn;
        unordered_map<char,int> mag;
        for(char c:ransomNote){
            rn[c]++;
        }
        for(char c:magzine){
            mag[c]++;
        }
        for(char c:ransomNote){
            if(mag[c]<rn[c]){
                return false;
            }
        }
        return true;
    }
};