class Solution {
public:
    int n;
    int f(int ind, bool flag, vector<int>& nums, vector<vector<int>>& dp){
        if(ind>=n || ind==n-1 && flag) return 0;
        if(dp[ind][flag] != -1) return dp[ind][flag];
        return dp[ind][flag] = max(f(ind+1,flag,nums,dp),nums[ind] + f(ind+2, flag , nums,dp));
    }
    int rob(vector<int>& nums) {
        n = nums.size();
        if(n==1) return nums[0];
        vector<vector<int>>dp(n+1,vector<int>(2,-1));
        return max(f(0,true,nums,dp),f(1,false,nums,dp));
    }
};
