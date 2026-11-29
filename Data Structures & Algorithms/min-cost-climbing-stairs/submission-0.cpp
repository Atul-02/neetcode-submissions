class Solution {
public:
    int n;
    int f(int ind , vector<int>& cost, vector<int>& dp){
        if(ind>=n){
            return 0;
        }
        if(dp[ind] != -1) return dp[ind];
        return dp[ind] = min(cost[ind]+f(ind+1,cost,dp),cost[ind]+f(ind+2,cost,dp));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        n = cost.size();
        vector<int>dp(n+1,-1);
        return min(f(0,cost,dp),f(1,cost,dp));
    }
};
