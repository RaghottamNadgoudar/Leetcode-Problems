class Solution {
public:
    int sum(vector<int> &temp){
        int s=0;
        for(int i=0;i<temp.size();i++){
            s+=temp[i];
        }
        return s;
    }
    void combs(vector<int> &nums,vector<vector<int>> &ans,vector<int> &temp,int target,int idx){
        if((target-sum(temp))<0){
            return;
        }
        else if((target-sum(temp)) == 0){
            ans.push_back({temp});
        }
        else{
            for(int i=idx;i<nums.size();i++){
                if(i>idx && nums[i]==nums[i-1]){
                    continue;
                }
            temp.push_back(nums[i]);
            combs(nums,ans,temp,target,i+1);
            temp.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        sort(nums.begin(),nums.end());
        combs(nums,ans,temp,target,0);
        return ans;
        
    }
};