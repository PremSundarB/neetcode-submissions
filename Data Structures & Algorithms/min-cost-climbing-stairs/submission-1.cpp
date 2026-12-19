class Solution {
public:

    int solve(vector<int>& cost, int ind,int n,vector<int>& dp)
    {
        if(ind>=n)
        return 0;

        if(dp[ind]!=-1)
        return dp[ind];

        

        return dp[ind]=cost[ind]+min(solve(cost,ind+1,n,dp),solve(cost,ind+2,n,dp));
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int> dp(n,-1);

        return  min(solve(cost,1,n,dp),solve(cost,0,n,dp));
    }
};
