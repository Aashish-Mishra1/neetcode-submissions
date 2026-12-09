class Solution {
public:
    bool helper(int ind,int sum,vector<int>&nums,vector<vector<int>>&dp){
        if(sum==0) return true;
        if(ind<0) return false;
        if(dp[ind][sum]!=-1) return dp[ind][sum];
        // not take;
        bool nottake = helper(ind-1,sum,nums,dp);

        // take

        bool take = false;
        if(sum>=nums[ind]) 
        take = helper(ind-1,sum-nums[ind],nums,dp);

        return dp[ind][sum] = nottake||take;
    }
    bool canPartition(vector<int>& nums) {
        
        int total = accumulate(nums.begin(),nums.end(),0);
        if(total&1) return false;
        int n = nums.size();
        total /=2;
        vector<vector<int>>dp(n,vector<int>(total+1,-1));
        return helper(n-1,total,nums,dp);
    }
};
