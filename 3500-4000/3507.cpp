class Solution {
public:
    int decreasing(vector<int> &arr){
        for(int i=1;i<arr.size();i++){
            if(arr[i-1]>arr[i]){
                return 0;
            }
        }
        return 1;
    }
    int index(vector<int> &arr){
        int sum=INT_MAX;
        int minidx=0;
        for(int i=0;i<arr.size()-1;i=i+1){
            int total=arr[i]+arr[i+1];
            if(total<sum){
                minidx=i;
                sum=total;      
            }
        }
        return minidx;
    }
    int minimumPairRemoval(vector<int>& nums) {
        int count=0;
        if(decreasing(nums)){
            return 0;
        }
        int idx=-1;
        while(!decreasing(nums)){
            count++;
            idx=index(nums);
            if(idx==-1){
                return 0;
            }
            nums[idx]+=nums[idx+1];
            nums.erase(nums.begin()+idx+1);
        }

        return count;
    }
};