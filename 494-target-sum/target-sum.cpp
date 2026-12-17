class Solution {
public:
    int fun(vector<int>& nums,int idx,int sum,int target,map<pair<int,int>,int>& mp){
        if(idx==nums.size()){
            if(sum==target){
                return 1;
            }
            return 0;
        }
        if(mp.find({idx,sum})!=mp.end()){
            return mp[{idx,sum}];
        }
        int l=fun(nums,idx+1,sum+nums[idx],target,mp);
        int r=fun(nums,idx+1,sum-nums[idx],target,mp);
        return mp[{idx,sum}]=l+r;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        map<pair<int,int>,int>mp;
        return fun(nums,0,0,target,mp);
    }
};