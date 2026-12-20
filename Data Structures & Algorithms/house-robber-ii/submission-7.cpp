class Solution {
public:

    int solve(vector<int>& nums,int ind,int end,vector<int>& dp)
    {
        if(ind>end)
        return 0;

        if(dp[ind]!=-1)
        return dp[ind];

        return dp[ind]=max(nums[ind]+solve(nums,ind+2,end,dp),solve(nums,ind+1,end,dp));
    }

    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1)
        return nums[0];
         vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        int a = solve(nums, 0, n-2, dp1);
        int b = solve(nums, 1, n-1, dp2);
        return max(a,b);
    }
};
