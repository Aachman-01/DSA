class Solution {
public:
    int fun(vector<int>& nums,int idx,int sum,int target){
        if(idx==nums.size()){
            if(sum==target){
                return 1;
            }
            return 0;
        }
        int l=fun(nums,idx+1,sum+nums[idx],target);
        int r=fun(nums,idx+1,sum-nums[idx],target);
        return l+r;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        return fun(nums,0,0,target);
    }
};