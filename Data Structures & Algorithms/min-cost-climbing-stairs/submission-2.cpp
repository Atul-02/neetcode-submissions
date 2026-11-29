class Solution {
public:
    int n;
    // int f(int ind , vector<int>& cost, vector<int>& dp){
    //     if(ind>=n){
    //         return 0;
    //     }
    //     if(dp[ind] != -1) return dp[ind];
    //     return dp[ind] = min(cost[ind]+f(ind+1,cost,dp),cost[ind]+f(ind+2,cost,dp));
    // }
    int minCostClimbingStairs(vector<int>& cost) {
        n = cost.size();
        // vector<int>dp(n+2,0);
        int prev = 0;
        int prev1 = 0;
        for(int ind = n-1 ; ind>=0 ; ind--){
            int curr = cost[ind] + min(prev,prev1);
            prev1 = prev;
            prev = curr;
            // dp[ind] = cost[ind]+ min(dp[ind+1],dp[ind+2]);
        }
        return min(prev,prev1);
    }
};
