class Solution {
public:

    int solve(int ind,vector<int>& nums,vector<int>& dp)
    {
        if(ind>=nums.size())
        {
            return 0;
        }

        if(dp[ind]!=-1)
        return dp[ind];

        dp[ind]=max(solve(ind+1,nums,dp),nums[ind]+solve(ind+2,nums,dp));
        return dp[ind];
    }

    int rob(vector<int>& nums) {
        vector <int> dp(nums.size(),-1);
        solve(0,nums,dp);

        return dp[0];
    }
};
