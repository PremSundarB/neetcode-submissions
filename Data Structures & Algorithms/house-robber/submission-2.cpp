class Solution {
public:

    int solve(int i,vector<int>& nums,vector<int>& memo)
    {
        if(i>=nums.size())
        {
            return 0;
        }

        if(memo[i]!=-1)
        {
            return memo[i];
        }
        memo[i]=max(nums[i]+solve(i+2,nums,memo),solve(i+1,nums,memo));
        return memo[i];
    }


    int rob(vector<int>& nums) {
        int n=nums.size();
        vector <int> memo(n+1,-1);
        int ans=solve(0,nums,memo);
        return ans;
    }
};
