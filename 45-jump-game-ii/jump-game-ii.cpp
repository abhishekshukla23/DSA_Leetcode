class Solution {
public:

    long long helper(vector<int>&nums,int ind,vector<int>&dp){
        if(ind>=nums.size()-1) return 0;
        if(dp[ind]!=-1) return dp[ind];
        int mini=INT_MAX;
        for(int i=1;i<=nums[ind];i++){
            long long temp=1+helper(nums,ind+i,dp);
            mini=min((long long)mini,(long long)temp);
        }
        return dp[ind]=mini;
    }
    int jump(vector<int>& nums) {
        vector<int>dp(nums.size(),-1);
        return helper(nums,0,dp);

    }
};